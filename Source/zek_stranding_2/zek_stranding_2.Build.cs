// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class zek_stranding_2 : ModuleRules
{
	public zek_stranding_2(ReadOnlyTargetRules Target) : base(Target)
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
			"zek_stranding_2",
			"zek_stranding_2/Variant_Horror",
			"zek_stranding_2/Variant_Horror/UI",
			"zek_stranding_2/Variant_Shooter",
			"zek_stranding_2/Variant_Shooter/AI",
			"zek_stranding_2/Variant_Shooter/UI",
			"zek_stranding_2/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
