clear arObj; % 清除旧对象
arObj = arxml.importer('ECU_Composition.arxml'); % 重新导入ARXML
arObj.updateModel(bdroot); % 同步到模型