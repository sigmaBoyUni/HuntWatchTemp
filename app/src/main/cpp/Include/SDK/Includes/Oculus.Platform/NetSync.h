#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class NetSync

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "NetSync", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetConnectionStatusChangedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionStatusChangedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSessionsChangedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSessionsChangedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
