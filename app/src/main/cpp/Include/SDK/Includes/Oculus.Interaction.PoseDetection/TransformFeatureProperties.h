#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureProperties

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureProperties", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.TransformFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				template <typename T = void* /*GENERICTYPE*/> static T $FeatureDescriptions$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FeatureDescriptions$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.TransformFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				static void set_$FeatureDescriptions$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$FeatureDescriptions$");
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
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.TransformFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				template <typename T = void* /*GENERICTYPE*/> static T get_FeatureDescriptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureDescriptions", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.TransformFeature,Oculus.Interaction.PoseDetection.FeatureDescription> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateFeatureDescriptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFeatureDescriptions", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureDescription */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDesc(BNM::IL2CPP::Il2CppObject* startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDesc", 1);
					return __bnm__method__(startIndex);
				}
				
			};
		}
	}
}
