#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class RichPresence

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "RichPresence", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.DestinationList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetDestinations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDestinations", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Set(BNM::IL2CPP::Il2CppObject* richPresenceOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
				return __bnm__method__(richPresenceOptions);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.DestinationList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextDestinationListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextDestinationListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
