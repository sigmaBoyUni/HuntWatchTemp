#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SessionStateChanged : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SessionStateChanged", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int sessionState, int64_t sessionId, int64_t sessionElapsedTime, bool sessionChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionState, sessionId, sessionElapsedTime, sessionChanged);
		}
		
	};
}
