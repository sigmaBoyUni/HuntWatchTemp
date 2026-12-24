#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FeatureStateProvider$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FeatureStateProvider`2", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $LastUpdatedFrameId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LastUpdatedFrameId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$LastUpdatedFrameId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$LastUpdatedFrameId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateProvider`2/FeatureStateSnapshot<TFeature,TFeatureState>[] */
				template <typename T = void*> T _featureToCurrentState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureToCurrentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateProvider`2/FeatureStateSnapshot<TFeature,TFeatureState>[] */
				void set__featureToCurrentState(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_featureToCurrentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<TFeature,TFeatureState>[] */
				template <typename T = void*> T _featureToThresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureToThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<TFeature,TFeatureState>[] */
				void set__featureToThresholds(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_featureToThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<TFeature,System.Nullable`1<System.Single>> */
				template <typename T = void* /*GENERICTYPE*/> T _valueReader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_valueReader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<TFeature,System.Nullable`1<System.Single>> */
				void set__valueReader(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_valueReader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<TFeature,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T _featureToInt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureToInt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<TFeature,System.Int32> */
				void set__featureToInt(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_featureToInt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<System.Single> */
				void set__timeProvider(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TFeature[] */
				template <typename T = void*> static T FeatureEnumValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeatureEnumValues");
					return __bnm__field__();
				}
				/* @param value Orig Type: TFeature[] */
				static void set_FeatureEnumValues(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("FeatureEnumValues");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFeatureThresholds`2<TFeature,TFeatureState> */
				template <typename T = void* /*GENERICTYPE*/> T _featureThresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.IFeatureThresholds`2<TFeature,TFeatureState> */
				void set__featureThresholds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_featureThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LastUpdatedFrameId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastUpdatedFrameId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LastUpdatedFrameId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LastUpdatedFrameId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EnumToInt(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumToInt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeThresholds(void* /*GENERICTYPE*/ featureThresholds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeThresholds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureThresholds);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<TFeature,TFeatureState>[] */
				template <typename T = void*> T ValidateFeatureThresholds(void* /*GENERICTYPE*/ featureStateThresholdsList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFeatureThresholds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureStateThresholdsList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeStates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IFeatureStateThresholds`2<TFeature,TFeatureState>& */
				template <typename T = void*> T GetFeatureThresholds(void* feature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureThresholds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature);
				}
				/* @brief Orig Type: TFeatureState */
				template <typename T = void*> T GetCurrentFeatureState(void* feature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentFeatureState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](feature);
				}
				/* @brief Orig Type: TFeatureState */
				template <typename T = void*> T ReadDesiredState(float $value, void* /*GENERICTYPE*/ featureStateThresholds, void* previousState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDesiredState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, featureStateThresholds, previousState);
				}
				/* @brief Orig Type: TFeatureState */
				template <typename T = void*> T ReadDesiredState_1(float $value, void* /*GENERICTYPE*/ featureStateThresholds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDesiredState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, featureStateThresholds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadTouchedFeatureStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTouchedFeatureStates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
