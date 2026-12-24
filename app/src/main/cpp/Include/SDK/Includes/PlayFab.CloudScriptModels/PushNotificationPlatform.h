#pragma once
#include <BNMIncludes.hpp>

#undef ApplePushNotificationService
#undef GoogleCloudMessaging
namespace PlayFab {
	namespace CloudScriptModels {
		enum class PushNotificationPlatform : int
		{
			ApplePushNotificationService = 0,
			GoogleCloudMessaging = 1
		};
	}
}
