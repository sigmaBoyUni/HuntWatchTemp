#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRInput
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRInput", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* SetActionManifestPath;
			BNM::IL2CPP::Il2CppObject* GetActionSetHandle;
			BNM::IL2CPP::Il2CppObject* GetActionHandle;
			BNM::IL2CPP::Il2CppObject* GetInputSourceHandle;
			BNM::IL2CPP::Il2CppObject* UpdateActionState;
			BNM::IL2CPP::Il2CppObject* GetDigitalActionData;
			BNM::IL2CPP::Il2CppObject* GetAnalogActionData;
			BNM::IL2CPP::Il2CppObject* GetPoseActionData;
			BNM::IL2CPP::Il2CppObject* GetSkeletalActionData;
			BNM::IL2CPP::Il2CppObject* GetSkeletalBoneData;
			BNM::IL2CPP::Il2CppObject* GetSkeletalBoneDataCompressed;
			BNM::IL2CPP::Il2CppObject* DecompressSkeletalBoneData;
			BNM::IL2CPP::Il2CppObject* TriggerHapticVibrationAction;
			BNM::IL2CPP::Il2CppObject* GetActionOrigins;
			BNM::IL2CPP::Il2CppObject* GetOriginLocalizedName;
			BNM::IL2CPP::Il2CppObject* GetOriginTrackedDeviceInfo;
			BNM::IL2CPP::Il2CppObject* ShowActionOrigins;
			BNM::IL2CPP::Il2CppObject* ShowBindingsForActionSet;
			
			
		};
	}
}
