// Copyright Epic Games, Inc. All Rights Reserved.

#include "editorTestPluginEditorMode.h"
#include "editorTestPluginEditorModeToolkit.h"
#include "EdModeInteractiveToolsContext.h"
#include "InteractiveToolManager.h"
#include "editorTestPluginEditorModeCommands.h"


//////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////// 
// AddYourTool Step 1 - include the header file for your Tools here
//////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////// 
#include "Tools/editorTestPluginSimpleTool.h"
#include "Tools/editorTestPluginInteractiveTool.h"

// step 2: register a ToolBuilder in FeditorTestPluginEditorMode::Enter() below


#define LOCTEXT_NAMESPACE "editorTestPluginEditorMode"

const FEditorModeID UeditorTestPluginEditorMode::EM_editorTestPluginEditorModeId = TEXT("EM_editorTestPluginEditorMode");

FString UeditorTestPluginEditorMode::SimpleToolName = TEXT("editorTestPlugin_ActorInfoTool");
FString UeditorTestPluginEditorMode::InteractiveToolName = TEXT("editorTestPlugin_MeasureDistanceTool");


UeditorTestPluginEditorMode::UeditorTestPluginEditorMode()
{
	FModuleManager::Get().LoadModule("EditorStyle");

	// appearance and icon in the editing mode ribbon can be customized here
	Info = FEditorModeInfo(UeditorTestPluginEditorMode::EM_editorTestPluginEditorModeId,
		LOCTEXT("ModeName", "editorTestPlugin"),
		FSlateIcon(),
		true);
}


UeditorTestPluginEditorMode::~UeditorTestPluginEditorMode()
{
}


void UeditorTestPluginEditorMode::ActorSelectionChangeNotify()
{
}

void UeditorTestPluginEditorMode::Enter()
{
	UEdMode::Enter();

	//////////////////////////////////////////////////////////////////////////
	//////////////////////////////////////////////////////////////////////////
	// AddYourTool Step 2 - register the ToolBuilders for your Tools here.
	// The string name you pass to the ToolManager is used to select/activate your ToolBuilder later.
	//////////////////////////////////////////////////////////////////////////
	////////////////////////////////////////////////////////////////////////// 
	const FeditorTestPluginEditorModeCommands& SampleToolCommands = FeditorTestPluginEditorModeCommands::Get();

	RegisterTool(SampleToolCommands.SimpleTool, SimpleToolName, NewObject<UeditorTestPluginSimpleToolBuilder>(this));
	RegisterTool(SampleToolCommands.InteractiveTool, InteractiveToolName, NewObject<UeditorTestPluginInteractiveToolBuilder>(this));

	// active tool type is not relevant here, we just set to default
	GetToolManager()->SelectActiveToolType(EToolSide::Left, SimpleToolName);
}

void UeditorTestPluginEditorMode::CreateToolkit()
{
	Toolkit = MakeShareable(new FeditorTestPluginEditorModeToolkit);
}

TMap<FName, TArray<TSharedPtr<FUICommandInfo>>> UeditorTestPluginEditorMode::GetModeCommands() const
{
	return FeditorTestPluginEditorModeCommands::Get().GetCommands();
}

#undef LOCTEXT_NAMESPACE
