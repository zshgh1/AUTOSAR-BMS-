function [] = ALongFormatBlockForegroundColor()
% Format all port color 
%   ...

blockPathName = find_system(bdroot);
num = length(blockPathName);
for ii=1:num
    try
        set_param(blockPathName{ii}, 'ForegroundColor', 'black');
    catch
        disp('Set foreground color fail');
    end
end

end

