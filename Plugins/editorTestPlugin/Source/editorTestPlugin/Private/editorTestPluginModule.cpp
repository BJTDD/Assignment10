// Copyright Epic Games, Inc. All Rights Reserved.

#include "editorTestPluginModule.h"
#include "editorTestPluginEditorModeCommands.h"

#define LOCTEXT_NAMESPACE "editorTestPluginModule"

void FeditorTestPluginModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module

	FeditorTestPluginEditorModeCommands::Register();
}

void FeditorTestPluginModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.

	FeditorTestPluginEditorModeCommands::Unregister();
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FeditorTestPluginModule, editorTestPluginEditorMode)