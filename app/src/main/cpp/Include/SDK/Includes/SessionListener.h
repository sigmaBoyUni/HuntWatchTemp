#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SessionListener : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SessionListener", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSuccess(BNM::Structures::Mono::String* pchAppID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStartSuccess(BNM::Structures::Mono::String* pchAppID, BNM::Structures::Mono::String* pchGuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartSuccess", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppID, pchGuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStopSuccess(BNM::Structures::Mono::String* pchAppID, BNM::Structures::Mono::String* pchGuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopSuccess", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppID, pchGuid);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFailure(int nCode, BNM::Structures::Mono::String* pchMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFailure", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nCode, pchMessage);
		}
		
	};
}
