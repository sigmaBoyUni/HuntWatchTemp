#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class PauseOnInputLoss : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "PauseOnInputLoss", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusLost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusLost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusAcquired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusAcquired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
