#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRNotifications
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRNotifications", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* CreateNotification;
			BNM::IL2CPP::Il2CppObject* RemoveNotification;
			
			
		};
	}
}
