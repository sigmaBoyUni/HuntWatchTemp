#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractableColorVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableColorVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _interactableView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__interactableView(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractableView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $InteractableView$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InteractableView$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractableView */
			void set_$InteractableView$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$InteractableView$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _editor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__editor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_editor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _colorShaderPropertyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorShaderPropertyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__colorShaderPropertyName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_colorShaderPropertyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _normalColorState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			void set__normalColorState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_normalColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _hoverColorState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			void set__hoverColorState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hoverColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _selectColorState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			void set__selectColorState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_selectColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _disabledColorState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disabledColorState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			void set__disabledColorState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_disabledColorState");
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
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			void set__target(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _colorShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__colorShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_colorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _routine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_routine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Coroutine */
			void set__routine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_routine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.YieldInstruction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _waiter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waiter");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.YieldInstruction */
			static void set__waiter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waiter");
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
			
			/* @brief Orig Type: Oculus.Interaction.IInteractableView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InteractableView(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InteractableView", 1);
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
			template <typename T = void> T UpdateVisualState(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisualState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableColorVisual/ColorState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ColorForState(int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ColorForState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ChangeColor(BNM::IL2CPP::Il2CppObject* targetState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetColor(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelRoutine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelRoutine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllInteractableColorVisual(BNM::IL2CPP::Il2CppObject* interactableView, BNM::IL2CPP::Il2CppObject* editor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractableColorVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableView, editor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractableView(BNM::IL2CPP::Il2CppObject* interactableview) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractableView", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableview);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* editor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalColorShaderPropertyName(BNM::Structures::Mono::String* colorShaderPropertyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalColorShaderPropertyName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorShaderPropertyName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalNormalColorState(BNM::IL2CPP::Il2CppObject* normalColorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalNormalColorState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normalColorState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalHoverColorState(BNM::IL2CPP::Il2CppObject* hoverColorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHoverColorState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoverColorState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalSelectColorState(BNM::IL2CPP::Il2CppObject* selectColorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSelectColorState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectColorState);
			}
			
		};
	}
}
