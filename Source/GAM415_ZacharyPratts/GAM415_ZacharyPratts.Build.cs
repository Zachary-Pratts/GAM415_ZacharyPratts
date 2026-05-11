// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class GAM415_ZacharyPratts : ModuleRules
{
	public GAM415_ZacharyPratts(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"GAM415_ZacharyPratts",
			"GAM415_ZacharyPratts/Variant_Horror",
			"GAM415_ZacharyPratts/Variant_Horror/UI",
			"GAM415_ZacharyPratts/Variant_Shooter",
			"GAM415_ZacharyPratts/Variant_Shooter/AI",
			"GAM415_ZacharyPratts/Variant_Shooter/UI",
			"GAM415_ZacharyPratts/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
