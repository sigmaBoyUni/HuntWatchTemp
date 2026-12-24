#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Data_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Data_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* reserved;
			BNM::IL2CPP::Il2CppObject* controller;
			BNM::IL2CPP::Il2CppObject* mouse;
			BNM::IL2CPP::Il2CppObject* scroll;
			BNM::IL2CPP::Il2CppObject* process;
			BNM::IL2CPP::Il2CppObject* notification;
			BNM::IL2CPP::Il2CppObject* overlay;
			BNM::IL2CPP::Il2CppObject* status;
			BNM::IL2CPP::Il2CppObject* ipd;
			BNM::IL2CPP::Il2CppObject* chaperone;
			BNM::IL2CPP::Il2CppObject* performanceTest;
			BNM::IL2CPP::Il2CppObject* touchPadMove;
			BNM::IL2CPP::Il2CppObject* seatedZeroPoseReset;
			BNM::IL2CPP::Il2CppObject* screenshot;
			BNM::IL2CPP::Il2CppObject* screenshotProgress;
			BNM::IL2CPP::Il2CppObject* applicationLaunch;
			BNM::IL2CPP::Il2CppObject* cameraSurface;
			BNM::IL2CPP::Il2CppObject* messageOverlay;
			BNM::IL2CPP::Il2CppObject* property;
			BNM::IL2CPP::Il2CppObject* dualAnalog;
			BNM::IL2CPP::Il2CppObject* hapticVibration;
			BNM::IL2CPP::Il2CppObject* webConsole;
			BNM::IL2CPP::Il2CppObject* inputBinding;
			BNM::IL2CPP::Il2CppObject* spatialAnchor;
			BNM::IL2CPP::Il2CppObject* keyboard;
			
			
		};
	}
}
