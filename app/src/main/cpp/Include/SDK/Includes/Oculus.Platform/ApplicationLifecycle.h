#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class ApplicationLifecycle

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "ApplicationLifecycle", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Models.LaunchDetails */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLaunchDetails() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchDetails", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogDeeplinkResult(BNM::Structures::Mono::String* trackingID, int result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDeeplinkResult", 2);
				return __bnm__method__(trackingID, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLaunchIntentChangedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLaunchIntentChangedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
