#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Vrcamera

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Vrcamera", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetGetDataChannelMessageUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGetDataChannelMessageUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetGetSurfaceUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGetSurfaceUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
