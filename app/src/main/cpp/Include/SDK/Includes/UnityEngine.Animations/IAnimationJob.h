#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class IAnimationJob
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "IAnimationJob", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessAnimation(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAnimation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessRootMotion(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRootMotion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			
		};
	}
}
