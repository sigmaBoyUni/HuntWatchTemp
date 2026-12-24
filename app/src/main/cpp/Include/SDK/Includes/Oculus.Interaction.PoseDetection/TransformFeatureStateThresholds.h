#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureStateThresholds : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureStateThresholds", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureThresholds> */
				template <typename T = void* /*GENERICTYPE*/> T _featureThresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureThresholds> */
				void set__featureThresholds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_featureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T _minTimeInState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set__minTimeInState(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Construct(void* /*GENERICTYPE*/ featureThresholds, double minTimeInState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureThresholds, minTimeInState);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<Oculus.Interaction.PoseDetection.TransformFeature,System.String>> */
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
