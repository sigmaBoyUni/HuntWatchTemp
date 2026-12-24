#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Notification_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Notification_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong ulUserValue;
			BNM::Types::uint notificationId;
			
			
		};
	}
}
