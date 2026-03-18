% 生成模型框架
arObj = arxml.importer('ECU_Composition.arxml');
arObj.createCompositionAsModel( '/ECUCompositionTypes/ECU_Composition', ...
    "ModelPeriodicRunnablesAs", "FunctionCallSubsystem");
% 更新模型
arObj = arxml.importer('ECU_Composition.arxml');
arObj.updateModel(bdroot);