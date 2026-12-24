#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IAnimationJobData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IAnimationJobData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetDefaultValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
