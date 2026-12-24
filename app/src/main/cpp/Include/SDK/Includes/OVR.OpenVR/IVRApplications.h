#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRApplications
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRApplications", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* AddApplicationManifest;
			BNM::IL2CPP::Il2CppObject* RemoveApplicationManifest;
			BNM::IL2CPP::Il2CppObject* IsApplicationInstalled;
			BNM::IL2CPP::Il2CppObject* GetApplicationCount;
			BNM::IL2CPP::Il2CppObject* GetApplicationKeyByIndex;
			BNM::IL2CPP::Il2CppObject* GetApplicationKeyByProcessId;
			BNM::IL2CPP::Il2CppObject* LaunchApplication;
			BNM::IL2CPP::Il2CppObject* LaunchTemplateApplication;
			BNM::IL2CPP::Il2CppObject* LaunchApplicationFromMimeType;
			BNM::IL2CPP::Il2CppObject* LaunchDashboardOverlay;
			BNM::IL2CPP::Il2CppObject* CancelApplicationLaunch;
			BNM::IL2CPP::Il2CppObject* IdentifyApplication;
			BNM::IL2CPP::Il2CppObject* GetApplicationProcessId;
			BNM::IL2CPP::Il2CppObject* GetApplicationsErrorNameFromEnum;
			BNM::IL2CPP::Il2CppObject* GetApplicationPropertyString;
			BNM::IL2CPP::Il2CppObject* GetApplicationPropertyBool;
			BNM::IL2CPP::Il2CppObject* GetApplicationPropertyUint64;
			BNM::IL2CPP::Il2CppObject* SetApplicationAutoLaunch;
			BNM::IL2CPP::Il2CppObject* GetApplicationAutoLaunch;
			BNM::IL2CPP::Il2CppObject* SetDefaultApplicationForMimeType;
			BNM::IL2CPP::Il2CppObject* GetDefaultApplicationForMimeType;
			BNM::IL2CPP::Il2CppObject* GetApplicationSupportedMimeTypes;
			BNM::IL2CPP::Il2CppObject* GetApplicationsThatSupportMimeType;
			BNM::IL2CPP::Il2CppObject* GetApplicationLaunchArguments;
			BNM::IL2CPP::Il2CppObject* GetStartingApplication;
			BNM::IL2CPP::Il2CppObject* GetTransitionState;
			BNM::IL2CPP::Il2CppObject* PerformApplicationPrelaunchCheck;
			BNM::IL2CPP::Il2CppObject* GetApplicationsTransitionStateNameFromEnum;
			BNM::IL2CPP::Il2CppObject* IsQuitUserPromptRequested;
			BNM::IL2CPP::Il2CppObject* LaunchInternalProcess;
			BNM::IL2CPP::Il2CppObject* GetCurrentSceneProcessId;
			
			
		};
	}
}
