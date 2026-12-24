#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRChaperone
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRChaperone", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetCalibrationState;
			BNM::IL2CPP::Il2CppObject* GetPlayAreaSize;
			BNM::IL2CPP::Il2CppObject* GetPlayAreaRect;
			BNM::IL2CPP::Il2CppObject* ReloadInfo;
			BNM::IL2CPP::Il2CppObject* SetSceneColor;
			BNM::IL2CPP::Il2CppObject* GetBoundsColor;
			BNM::IL2CPP::Il2CppObject* AreBoundsVisible;
			BNM::IL2CPP::Il2CppObject* ForceBoundsVisible;
			
			
		};
	}
}
