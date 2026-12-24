#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class IFeatureThresholds$2
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "IFeatureThresholds`2", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<TFeature,TFeatureState>> */
				template <typename T = void* /*GENERICTYPE*/> T get_FeatureStateThresholds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureStateThresholds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_MinTimeInState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinTimeInState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
