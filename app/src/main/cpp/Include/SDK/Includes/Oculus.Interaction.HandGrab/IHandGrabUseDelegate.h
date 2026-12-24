#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class IHandGrabUseDelegate
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "IHandGrabUseDelegate", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BeginUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ComputeUseStrength(float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeUseStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strength);
				}
				
			};
		}
	}
}
