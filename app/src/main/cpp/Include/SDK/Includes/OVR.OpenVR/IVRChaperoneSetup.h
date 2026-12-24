#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRChaperoneSetup
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRChaperoneSetup", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* CommitWorkingCopy;
			BNM::IL2CPP::Il2CppObject* RevertWorkingCopy;
			BNM::IL2CPP::Il2CppObject* GetWorkingPlayAreaSize;
			BNM::IL2CPP::Il2CppObject* GetWorkingPlayAreaRect;
			BNM::IL2CPP::Il2CppObject* GetWorkingCollisionBoundsInfo;
			BNM::IL2CPP::Il2CppObject* GetLiveCollisionBoundsInfo;
			BNM::IL2CPP::Il2CppObject* GetWorkingSeatedZeroPoseToRawTrackingPose;
			BNM::IL2CPP::Il2CppObject* GetWorkingStandingZeroPoseToRawTrackingPose;
			BNM::IL2CPP::Il2CppObject* SetWorkingPlayAreaSize;
			BNM::IL2CPP::Il2CppObject* SetWorkingCollisionBoundsInfo;
			BNM::IL2CPP::Il2CppObject* SetWorkingSeatedZeroPoseToRawTrackingPose;
			BNM::IL2CPP::Il2CppObject* SetWorkingStandingZeroPoseToRawTrackingPose;
			BNM::IL2CPP::Il2CppObject* ReloadFromDisk;
			BNM::IL2CPP::Il2CppObject* GetLiveSeatedZeroPoseToRawTrackingPose;
			BNM::IL2CPP::Il2CppObject* SetWorkingCollisionBoundsTagsInfo;
			BNM::IL2CPP::Il2CppObject* GetLiveCollisionBoundsTagsInfo;
			BNM::IL2CPP::Il2CppObject* SetWorkingPhysicalBoundsInfo;
			BNM::IL2CPP::Il2CppObject* GetLivePhysicalBoundsInfo;
			BNM::IL2CPP::Il2CppObject* ExportLiveToBuffer;
			BNM::IL2CPP::Il2CppObject* ImportFromBufferToWorking;
			
			
		};
	}
}
