#pragma once
#include <BNMIncludes.hpp>

#undef ApplePushNotificationService
#undef GoogleCloudMessaging
namespace PlayFab {
	namespace ClientModels {
		enum class PushNotificationPlatform : int
		{
			ApplePushNotificationService = 0,
			GoogleCloudMessaging = 1
		};
	}
}
