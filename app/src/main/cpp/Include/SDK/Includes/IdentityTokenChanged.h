#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IdentityTokenChanged : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IdentityTokenChanged", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::Structures::Mono::String* token) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](token);
		}
		
	};
}
