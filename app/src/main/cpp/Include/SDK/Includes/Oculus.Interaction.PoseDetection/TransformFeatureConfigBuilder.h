#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureConfigBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureConfigBuilder", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $WristUp$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristUp$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$WristUp$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$WristUp$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $WristDown$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WristDown$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$WristDown$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$WristDown$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $PalmDown$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PalmDown$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$PalmDown$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$PalmDown$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $PalmUp$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PalmUp$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$PalmUp$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$PalmUp$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $PalmTowardsFace$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PalmTowardsFace$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$PalmTowardsFace$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$PalmTowardsFace$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $PalmAwayFromFace$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PalmAwayFromFace$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$PalmAwayFromFace$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$PalmAwayFromFace$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $FingersUp$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FingersUp$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$FingersUp$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$FingersUp$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $FingersDown$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FingersDown$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$FingersDown$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$FingersDown$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T $PinchClear$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PinchClear$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				static void set_$PinchClear$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$PinchClear$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_WristUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristUp", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_WristDown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristDown", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_PalmDown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmDown", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_PalmUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmUp", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_PalmTowardsFace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmTowardsFace", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_PalmAwayFromFace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmAwayFromFace", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_FingersUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersUp", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_FingersDown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersDown", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureConfigBuilder/BuildCondition`1<Oculus.Interaction.PoseDetection.TransformFeatureConfigBuilder/TrueFalseStateBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T get_PinchClear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchClear", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
