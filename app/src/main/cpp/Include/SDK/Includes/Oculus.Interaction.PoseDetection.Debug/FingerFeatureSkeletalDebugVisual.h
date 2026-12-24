#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class FingerFeatureSkeletalDebugVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "FingerFeatureSkeletalDebugVisual", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerFeatureStateProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerFeatureStateProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateProvider */
					void set__fingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerFeatureStateProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.LineRenderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineRenderer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LineRenderer */
					void set__lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T _normalColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set__normalColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_normalColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T _activeColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set__activeColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_activeColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _lineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__lineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Input.IHand */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _hand() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.IHand */
					void set__hand(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _lastFeatureActiveValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastFeatureActiveValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__lastFeatureActiveValue(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lastFeatureActiveValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Input.HandJointId> */
					template <typename T = void* /*GENERICTYPE*/> T _jointsCovered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointsCovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Input.HandJointId> */
					void set__jointsCovered(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointsCovered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
					template <typename T = int> T _finger() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Input.HandFinger */
					void set__finger(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_finger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerFeatureConfig() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerFeatureConfig");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.ShapeRecognizer/FingerFeatureConfig */
					void set__fingerFeatureConfig(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerFeatureConfig");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _initializedPositions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initializedPositions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__initializedPositions(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initializedPositions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _initialized() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__initialized(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateFeatureActiveValueAndVisual(bool newValue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFeatureActiveValueAndVisual", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* hand, int finger, BNM::IL2CPP::Il2CppObject* fingerFeatureConfig) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, finger, fingerFeatureConfig);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ToggleLineRendererEnableState(bool enableState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleLineRendererEnableState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enableState);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateDebugSkeletonLineRendererJoints() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDebugSkeletonLineRendererJoints", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateFeatureActiveValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFeatureActiveValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
