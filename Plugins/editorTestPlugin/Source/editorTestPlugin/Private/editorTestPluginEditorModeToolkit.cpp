// Copyright Epic Games, Inc. All Rights Reserved.

#include "editorTestPluginEditorModeToolkit.h"
#include "editorTestPluginEditorMode.h"
#include "Engine/Selection.h"

#include "Modules/ModuleManager.h"
#include "PropertyEditorModule.h"
#include "IDetailsView.h"
#include "EditorModeManager.h"

#define LOCTEXT_NAMESPACE "editorTestPluginEditorModeToolkit"

FeditorTestPluginEditorModeToolkit::FeditorTestPluginEditorModeToolkit()
{
}

void FeditorTestPluginEditorModeToolkit::Init(const TSharedPtr<IToolkitHost>& InitToolkitHost, TWeakObjectPtr<UEdMode> InOwningMode)
{
	FModeToolkit::Init(InitToolkitHost, InOwningMode);
}

void FeditorTestPluginEditorModeToolkit::GetToolPaletteNames(TArray<FName>& PaletteNames) const
{
	PaletteNames.Add(NAME_Default);
}


FName FeditorTestPluginEditorModeToolkit::GetToolkitFName() const
{
	return FName("editorTestPluginEditorMode");
}

FText FeditorTestPluginEditorModeToolkit::GetBaseToolkitName() const
{
	return LOCTEXT("DisplayName", "editorTestPluginEditorMode Toolkit");
}

#undef LOCTEXT_NAMESPACE
