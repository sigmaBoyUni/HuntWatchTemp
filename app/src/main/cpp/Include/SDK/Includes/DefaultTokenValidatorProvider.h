#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DefaultTokenValidatorProvider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultTokenValidatorProvider", BNM::Image("Meta.WitAi.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsTokenValid(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* token) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTokenValid", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, token);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsServerTokenValid(BNM::Structures::Mono::String* serverToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsServerTokenValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverToken);
		}
		
	};
}
