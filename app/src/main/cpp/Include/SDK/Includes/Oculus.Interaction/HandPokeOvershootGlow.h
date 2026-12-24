#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandPokeOvershootGlow : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandPokeOvershootGlow", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__hand(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pokeInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pokeInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractor */
			void set__pokeInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pokeInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandVisual */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handVisual() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handVisual");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandVisual */
			void set__handVisual(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handVisual");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
			void set__handRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _materialEditor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_materialEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__materialEditor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_materialEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _glowColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__glowColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_glowColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _overshootMaxDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overshootMaxDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__overshootMaxDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_overshootMaxDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
			template <typename T = int> T _pokeFinger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pokeFinger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.HandFinger */
			void set__pokeFinger(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pokeFinger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxGradientLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxGradientLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxGradientLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxGradientLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandPokeOvershootGlow/GlowType */
			template <typename T = int> T _glowType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandPokeOvershootGlow/GlowType */
			void set__glowType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IHand */
			void set_Hand(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _glowEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__glowEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_glowEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _glowFingerIndexID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowFingerIndexID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowFingerIndexID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowFingerIndexID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _generateGlowID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_generateGlowID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__generateGlowID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_generateGlowID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _glowColorID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowColorID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowColorID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowColorID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _glowTypeID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowTypeID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowTypeID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowTypeID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _glowParameterID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowParameterID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowParameterID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowParameterID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _glowMaxLengthID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowMaxLengthID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowMaxLengthID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowMaxLengthID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateOvershoot(float normalizedDistance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOvershoot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normalizedDistance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandPokeOvershootGlow(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* pokeInteractor, BNM::IL2CPP::Il2CppObject* materialEditor, BNM::Structures::Unity::Color glowColor, float distanceMultiplier, BNM::IL2CPP::Il2CppObject* wristTransform, int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandPokeOvershootGlow", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, pokeInteractor, materialEditor, glowColor, distanceMultiplier, wristTransform, glowType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandPokeOvershootGlow_1(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* pokeInteractor, BNM::IL2CPP::Il2CppObject* handVisual, BNM::IL2CPP::Il2CppObject* handRenderer, BNM::IL2CPP::Il2CppObject* materialEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandPokeOvershootGlow", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, pokeInteractor, handVisual, handRenderer, materialEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPokeInteractor(BNM::IL2CPP::Il2CppObject* pokeInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPokeInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandRenderer(BNM::IL2CPP::Il2CppObject* handRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handRenderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandVisual(BNM::IL2CPP::Il2CppObject* handVisual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandVisual", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handVisual);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* materialEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowColor(BNM::Structures::Unity::Color glowColor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glowColor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOvershootMaxDistance(float overshootMaxDistance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOvershootMaxDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overshootMaxDistance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowType(int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glowType);
			}
			
		};
	}
}
