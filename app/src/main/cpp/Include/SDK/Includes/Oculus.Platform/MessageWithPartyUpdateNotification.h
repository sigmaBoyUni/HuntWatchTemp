#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class MessageWithPartyUpdateNotification : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "MessageWithPartyUpdateNotification", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Models.PartyUpdateNotification */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPartyUpdateNotification() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPartyUpdateNotification", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PartyUpdateNotification */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDataFromMessage(BNM::Types::nuint c_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataFromMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c_message);
			}
			
		};
	}
}
