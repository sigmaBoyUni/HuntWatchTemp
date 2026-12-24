#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class IFeatureStateThresholds$2
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "IFeatureStateThresholds`2", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: TFeature */
				template <typename T = void*> T get_Feature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Feature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.IFeatureStateThreshold`1<TFeatureState>> */
				template <typename T = void* /*GENERICTYPE*/> T get_Thresholds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Thresholds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
