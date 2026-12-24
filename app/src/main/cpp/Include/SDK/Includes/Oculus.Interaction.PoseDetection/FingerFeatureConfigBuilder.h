#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerFeatureConfigBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerFeatureConfigBuilder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $Curl$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Curl$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				static void set_$Curl$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Curl$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $Flexion$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Flexion$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				static void set_$Flexion$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Flexion$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/AbductionStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $Abduction$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Abduction$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/AbductionStateBuilder> */
				static void set_$Abduction$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Abduction$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OppositionStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $Opposition$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Opposition$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OppositionStateBuilder> */
				static void set_$Opposition$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Opposition$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Curl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Curl", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OpenCloseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Flexion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flexion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/AbductionStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Abduction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Abduction", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.FingerFeatureConfigBuilder/OppositionStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Opposition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Opposition", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
