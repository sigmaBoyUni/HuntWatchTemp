#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Livestreaming

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Livestreaming", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetStatusUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStatusUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
