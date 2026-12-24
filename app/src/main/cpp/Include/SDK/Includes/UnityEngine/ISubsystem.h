#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ISubsystem
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ISubsystem", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Destroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
