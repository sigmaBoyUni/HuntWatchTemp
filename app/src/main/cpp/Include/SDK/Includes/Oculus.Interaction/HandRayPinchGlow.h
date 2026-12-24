#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandRayPinchGlow : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandRayPinchGlow", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: Oculus.Interaction.RayInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _rayInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rayInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.RayInteractor */
			void set__rayInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rayInteractor");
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
			/* @brief Orig Type: Oculus.Interaction.HandRayPinchGlow/GlowType */
			template <typename T = int> T _glowType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandRayPinchGlow/GlowType */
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
			template <typename T = int> T _glowPositionID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_glowPositionID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__glowPositionID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_glowPositionID");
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
			template <typename T = void> T UpdateVisualState(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisualState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGlow(BNM::Structures::Unity::Vector3 glowPosition, float pinchStrength, float glowMaxLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGlow", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glowPosition, pinchStrength, glowMaxLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandRayPinchGlow(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* materialEditor, BNM::Structures::Unity::Color color, int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandRayPinchGlow", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, interactor, materialEditor, color, glowType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRayInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRayInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* materialEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowColor(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGlowType(int glowType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGlowType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glowType);
			}
			
		};
	}
}
