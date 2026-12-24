#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class MessageWithLeaderboardDidUpdate : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "MessageWithLeaderboardDidUpdate", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLeaderboardDidUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardDidUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetDataFromMessage(BNM::Types::nuint c_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataFromMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c_message);
			}
			
		};
	}
}
