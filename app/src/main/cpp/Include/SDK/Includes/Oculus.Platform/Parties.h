#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Parties

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Parties", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Party> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrent", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetPartyUpdateNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPartyUpdateNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
