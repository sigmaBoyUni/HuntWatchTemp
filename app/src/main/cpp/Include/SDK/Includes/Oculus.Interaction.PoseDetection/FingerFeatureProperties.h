#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerFeatureProperties

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerFeatureProperties", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CurlFeatureStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurlFeatureStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				static void set_CurlFeatureStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CurlFeatureStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FlexionFeatureStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlexionFeatureStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				static void set_FlexionFeatureStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FlexionFeatureStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T AbductionFeatureStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AbductionFeatureStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				static void set_AbductionFeatureStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("AbductionFeatureStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OppositionFeatureStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OppositionFeatureStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateDescription[] */
				static void set_OppositionFeatureStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OppositionFeatureStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.FingerFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				template <typename T = void* /*GENERICTYPE*/> static T $FeatureDescriptions$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FeatureDescriptions$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.FingerFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				static void set_$FeatureDescriptions$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$FeatureDescriptions$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureCurlShortHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureCurlShortHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureCurlShortHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureCurlShortHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureCurlDetailHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureCurlDetailHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureCurlDetailHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureCurlDetailHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureFlexionShortHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureFlexionShortHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureFlexionShortHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureFlexionShortHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureFlexionDetailHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureFlexionDetailHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureFlexionDetailHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureFlexionDetailHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureAbductionShortHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureAbductionShortHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureAbductionShortHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureAbductionShortHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureAbductionDetailHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureAbductionDetailHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureAbductionDetailHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureAbductionDetailHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureOppositionShortHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureOppositionShortHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureOppositionShortHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureOppositionShortHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureOppositionDetailHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureOppositionDetailHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureOppositionDetailHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureOppositionDetailHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureStateThresholdMidpointHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureStateThresholdMidpointHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureStateThresholdMidpointHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureStateThresholdMidpointHelpText");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FeatureStateThresholdWidthHelpText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureStateThresholdWidthHelpText");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FeatureStateThresholdWidthHelpText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FeatureStateThresholdWidthHelpText");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.FingerFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				template <typename T = void* /*GENERICTYPE*/> static T get_FeatureDescriptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureDescriptions", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
