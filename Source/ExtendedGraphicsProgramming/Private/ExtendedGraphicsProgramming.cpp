#include "ExtendedGraphicsProgramming.h"

#include "ShaderCore.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/Paths.h"

#define LOCTEXT_NAMESPACE "FExtendedGraphicsProgrammingModule"

void FExtendedGraphicsProgrammingModule::StartupModule() {
    //Register our shader folder with the engine.
    const auto thisPlugin = IPluginManager::Get().FindPlugin(TEXT("ExtendedGraphicsProgramming"));
    const auto thisShadersDir = FPaths::Combine(thisPlugin->GetBaseDir(), TEXT("Shaders"));
    AddShaderSourceDirectoryMapping(TEXT("/EGP"), thisShadersDir);
}

void FExtendedGraphicsProgrammingModule::ShutdownModule() {}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FExtendedGraphicsProgrammingModule, ExtendedGraphicsProgramming)
DEFINE_LOG_CATEGORY(LogEGP);
