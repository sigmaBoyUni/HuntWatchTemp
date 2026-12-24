#pragma once
#include <BNMIncludes.hpp>

#undef OK
#undef InvalidNotificationId
#undef NotificationQueueFull
#undef InvalidOverlayHandle
#undef SystemWithUserValueAlreadyExists
namespace OVR {
	namespace OpenVR {
		enum class EVRNotificationError : int
		{
			OK = 0,
			InvalidNotificationId = 100,
			NotificationQueueFull = 101,
			InvalidOverlayHandle = 102,
			SystemWithUserValueAlreadyExists = 103
		};
	}
}
