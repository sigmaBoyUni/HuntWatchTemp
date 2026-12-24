#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Notifications

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Notifications", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MarkAsRead(BNM::Types::ulong notificationID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsRead", 1);
				return __bnm__method__(notificationID);
			}
			
		};
	}
}
