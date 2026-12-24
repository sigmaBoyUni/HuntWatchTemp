#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureThresholds : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureThresholds", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeature */
				template <typename T = int> T _feature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_feature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformFeature */
				void set__feature(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_feature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureStateThreshold> */
				template <typename T = void* /*GENERICTYPE*/> T _thresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureStateThreshold> */
				void set__thresholds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_thresholds");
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
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeature */
				template <typename T = int> T get_Feature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Feature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.IFeatureStateThreshold`1<System.String>> */
				template <typename T = void* /*GENERICTYPE*/> T get_Thresholds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Thresholds", 0);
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
