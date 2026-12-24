#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ActiveStateFingerVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ActiveStateFingerVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _activeState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__activeState(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IActiveState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IActiveState */
			void set_ActiveState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
			template <typename T = int> T _fingersMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingersMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.HandFingerFlags */
			void set__fingersMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fingersMask");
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
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _fingerGlowColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerGlowColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__fingerGlowColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_fingerGlowColor");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _prevActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_prevActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__prevActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_prevActive");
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
			
			/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
			template <typename T = int> T get_FingersMask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersMask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingersMask(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingersMask", 1);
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
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_FingerGlowColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingerGlowColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FingerGlowColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FingerGlowColor", 1);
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
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateGlowValue(int fingerIndex, float targetGlow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlowValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerIndex, targetGlow);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllActiveStateFingerVisual(BNM::IL2CPP::Il2CppObject* activeState, BNM::IL2CPP::Il2CppObject* handMaterialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllActiveStateFingerVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState, handMaterialPropertyBlockEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* handMaterialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handMaterialPropertyBlockEditor);
			}
			
		};
	}
}
