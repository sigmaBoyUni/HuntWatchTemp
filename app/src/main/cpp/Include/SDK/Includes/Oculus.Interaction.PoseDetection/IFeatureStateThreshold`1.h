#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class IFeatureStateThreshold$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "IFeatureStateThreshold`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ToFirstWhenBelow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToFirstWhenBelow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ToSecondWhenAbove() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToSecondWhenAbove", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TFeatureState */
				template <typename T = void*> T get_FirstState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FirstState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TFeatureState */
				template <typename T = void*> T get_SecondState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecondState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
