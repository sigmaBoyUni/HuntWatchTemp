#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class XRPokeFollowAffordance : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "XRPokeFollowAffordance", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeFollowTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeFollowTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_PokeFollowTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeFollowTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_SmoothingSpeed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothingSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_SmoothingSpeed(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SmoothingSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ReturnToInitialPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReturnToInitialPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ReturnToInitialPosition(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReturnToInitialPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ApplyIfChildIsTarget() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ApplyIfChildIsTarget");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ApplyIfChildIsTarget(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ApplyIfChildIsTarget");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ClampToMaxDistance() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClampToMaxDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ClampToMaxDistance(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClampToMaxDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MaxDistance() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MaxDistance(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IPokeStateDataProvider */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeDataProvider() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeDataProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IPokeStateDataProvider */
							void set_m_PokeDataProvider(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeDataProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IMultiPokeStateDataProvider */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MultiPokeStateDataProvider() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MultiPokeStateDataProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IMultiPokeStateDataProvider */
							void set_m_MultiPokeStateDataProvider(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MultiPokeStateDataProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.Vector3TweenableVariable */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TransformTweenableVariable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransformTweenableVariable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.Vector3TweenableVariable */
							void set_m_TransformTweenableVariable(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TransformTweenableVariable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T m_InitialPosition() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Vector3 */
							void set_m_InitialPosition(BNM::Structures::Unity::Vector3 value) {
								static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialPosition");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsFirstFrame() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsFirstFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsFirstFrame(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsFirstFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pokeFollowTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeFollowTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_pokeFollowTransform(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeFollowTransform", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_smoothingSpeed() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothingSpeed", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_smoothingSpeed(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothingSpeed", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_returnToInitialPosition() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_returnToInitialPosition", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_returnToInitialPosition(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_returnToInitialPosition", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_applyIfChildIsTarget() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_applyIfChildIsTarget", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_applyIfChildIsTarget(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_applyIfChildIsTarget", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_clampToMaxDistance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clampToMaxDistance", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_clampToMaxDistance(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clampToMaxDistance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_maxDistance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxDistance", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_maxDistance(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxDistance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T get_initialPosition() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialPosition", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_initialPosition(BNM::Structures::Unity::Vector3 $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialPosition", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Start() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LateUpdate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnTransformTweenableVariableUpdated(BNM::IL2CPP::Il2CppObject* position) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformTweenableVariableUpdated", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnPokeStateDataUpdated(BNM::IL2CPP::Il2CppObject* data) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPokeStateDataUpdated", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ResetFollowTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetFollowTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
