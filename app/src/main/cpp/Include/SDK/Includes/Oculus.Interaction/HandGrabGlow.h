#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandGrabGlow : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandGrabGlow", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _handGrabInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__handGrabInteractor(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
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
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _glowColorGrabing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowColorGrabing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__glowColorGrabing(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_glowColorGrabing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _glowColorHover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowColorHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__glowColorHover(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_glowColorHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _colorChangeSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorChangeSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__colorChangeSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_colorChangeSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _glowFadeStartTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowFadeStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__glowFadeStartTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_glowFadeStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _glowStrengthChangeSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowStrengthChangeSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__glowStrengthChangeSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_glowStrengthChangeSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _fadeOut() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fadeOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__fadeOut(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fadeOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _gradientLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gradientLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__gradientLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_gradientLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandGrabGlow/GlowType */
			template <typename T = int> T _glowType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrabGlow/GlowType */
			void set__glowType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandGrabGlow/GlowState */
			template <typename T = int> T _state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrabGlow/GlowState */
			void set__state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _accumulatedSelectedTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_accumulatedSelectedTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__accumulatedSelectedTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_accumulatedSelectedTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandGrabGlow/GrabState */
			template <typename T = int> T _grabState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrabGlow/GrabState */
			void set__grabState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_grabState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _glowFadeValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowFadeValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__glowFadeValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_glowFadeValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _currentColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__currentColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_currentColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T HandGrabInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandGrabInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
			void set_HandGrabInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandGrabInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Interactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractor */
			void set_Interactor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Interactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _glowStregth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowStregth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single[] */
			void set__glowStregth(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_glowStregth");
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
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingersGlowIDs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingersGlowIDs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__fingersGlowIDs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingersGlowIDs");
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
			template <typename T = void> T SetMaterialPropertyBlockValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialPropertyBlockValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateFingerGlowStrength(int fingerIndex, float strength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFingerGlowStrength", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIndex, strength);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FingerOptionalOrRequired(BNM::IL2CPP::Il2CppObject* rules, int finger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FingerOptionalOrRequired", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rules, finger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGlowStrength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlowStrength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGlowState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlowState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGlowColorAndFade() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlowColorAndFade", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TargetSupportsPinch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetSupportsPinch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TargetSupportsPalm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetSupportsPalm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGrabState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGrabState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearGlow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGlow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandGrabGlow(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handRenderer, BNM::IL2CPP::Il2CppObject* materialEditor, BNM::IL2CPP::Il2CppObject* handVisual, BNM::Structures::Unity::Color grabbingColor, BNM::Structures::Unity::Color hoverColor, float colorChangeSpeed, float fadeStartTime, float glowStrengthChangeSpeed, bool fadeOut, float gradientLength, int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabGlow", 12);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor, handRenderer, materialEditor, handVisual, grabbingColor, hoverColor, colorChangeSpeed, fadeStartTime, glowStrengthChangeSpeed, fadeOut, gradientLength, glowType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandGrabInteractor(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandRenderer(BNM::IL2CPP::Il2CppObject* handRenderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handRenderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* materialEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandVisual(BNM::IL2CPP::Il2CppObject* handVisual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandVisual", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handVisual);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowColors(BNM::Structures::Unity::Color grabbingColor, BNM::Structures::Unity::Color hoverColor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowColors", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbingColor, hoverColor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectVisualChangeSpeed(float colorChangeSpeed, float fadeStartTime, float glowStrengthChangeSpeed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectVisualChangeSpeed", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorChangeSpeed, fadeStartTime, glowStrengthChangeSpeed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectFadeOut(bool fadeOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFadeOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fadeOut);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGradientLength(float gradientLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGradientLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gradientLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowType(int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glowType);
			}
			
		};
	}
}
