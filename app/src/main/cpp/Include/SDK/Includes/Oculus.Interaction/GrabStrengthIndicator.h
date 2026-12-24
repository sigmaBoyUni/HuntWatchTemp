#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class GrabStrengthIndicator : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "GrabStrengthIndicator", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandGrab$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandGrab$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
			void set_$HandGrab$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandGrab$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractor */
			void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handMaterialPropertyBlockEditor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handMaterialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__handMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handMaterialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _glowLerpSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__glowLerpSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_glowLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _glowColorLerpSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowColorLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__glowColorLerpSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_glowColorLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _fingerGlowColorWithInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerGlowColorWithInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__fingerGlowColorWithInteractable(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_fingerGlowColorWithInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _fingerGlowColorWithNoInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerGlowColorWithNoInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__fingerGlowColorWithNoInteractable(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_fingerGlowColorWithNoInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _fingerGlowColorHover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerGlowColorHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__fingerGlowColorHover(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_fingerGlowColorHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _handShaderGlowPropertyIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handShaderGlowPropertyIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set__handShaderGlowPropertyIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handShaderGlowPropertyIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _fingerGlowColorPropertyId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerGlowColorPropertyId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__fingerGlowColorPropertyId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fingerGlowColorPropertyId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _currentGlowColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentGlowColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__currentGlowColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_currentGlowColor");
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
			
			/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrab() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrab", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HandGrab(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandGrab", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_GlowLerpSpeed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlowLerpSpeed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GlowLerpSpeed(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlowLerpSpeed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_GlowColorLerpSpeed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlowColorLerpSpeed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GlowColorLerpSpeed(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlowColorLerpSpeed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_FingerGlowColorWithInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingerGlowColorWithInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingerGlowColorWithInteractable(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingerGlowColorWithInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_FingerGlowColorWithNoInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingerGlowColorWithNoInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingerGlowColorWithNoInteractable(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingerGlowColorWithNoInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_FingerGlowColorHover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingerGlowColorHover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingerGlowColorHover(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingerGlowColorHover", 1);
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
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGlowValue(int fingerIndex, float glowValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlowValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIndex, glowValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllGrabStrengthIndicator(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handMaterialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllGrabStrengthIndicator", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor, handMaterialPropertyBlockEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandGrab(BNM::IL2CPP::Il2CppObject* handGrab) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrab", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrab);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* handMaterialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handMaterialPropertyBlockEditor);
			}
			
		};
	}
}
