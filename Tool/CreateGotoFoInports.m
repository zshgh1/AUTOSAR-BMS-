% ALongCreateGotoFoInports.m
% 这个脚本会针对当前模型中被选中的所有 Inport 块，
% 在每个 Inport 右下方创建一个同名的 Goto 块并自动连线。
% 使用前请在 Simulink 界面中选中需要处理的 Inport。

% 获取当前系统名称
sys = gcs;
% 查找所有被选中的块句柄
selBlocks = find_system(sys, 'FindAll', 'on', 'Type', 'Block', 'Selected', 'on');

for i = 1:numel(selBlocks)
    % 只处理 Inport 块
    if strcmp(get_param(selBlocks(i), 'BlockType'), 'Inport')
        % 获取 Inport 名称与路径
        inportName = get_param(selBlocks(i), 'Name');
        inportFullPath = getfullname(selBlocks(i));
        % 获取 Inport 块位置 [左 上 右 下]
        pos = get_param(selBlocks(i), 'Position');
        % 计算 Goto 块位置：右移100，下移20，尺寸为 [160 15]
        width = 160; height = 15;
        offsetX = 100; offsetY = 20;
        gotoPos = [pos(3) + 100, pos(2) + 15, pos(3) + 100 + width, pos(2) + 15 + height];
        
        % 构造 Goto 块路径，确保唯一
        gotoName = ['Goto', num2str(i)];
        gotoPath = [sys '/' gotoName];
        % 如果已存在同名块，先改名以避免冲突
        if ~isempty(find_system(sys, 'SearchDepth',1, 'Name', gotoName))
            gotoName = [gotoName '_' char(java.util.UUID.randomUUID)];
            gotoPath = [sys '/' gotoName];
        end
        
        % 添加 Goto 块
        add_block('ALongLib/SignalRouting/Goto', gotoPath, ...
            'Position', gotoPos, ...
            'GotoTag', inportName);

        % --- 创建 From 块 ---
        fromPos = [gotoPos(3) + offsetX, gotoPos(2), gotoPos(3) + offsetX + width, gotoPos(2) + height];
        fromName = ['From', num2str(i)];
        fromPath = [sys '/' fromName];
        if ~isempty(find_system(sys, 'SearchDepth',1, 'Name', fromName))
            suffixF = char(java.util.UUID.randomUUID);
            fromName = ['F_' inportName '_' suffixF(1:8)];
            fromPath = [sys '/' fromName];
        end
        add_block('ALongLib/SignalRouting/From', fromPath, ...
            'Position', fromPos, ...
            'GotoTag', inportName);
        
        % 添加连线
        add_line(sys, [inportName '/1'], [gotoName '/1'], 'autorouting', 'on');
    end
end

% 提示完成
disp('已为选中的 Inport 块创建对应的 Goto 块并连线。');