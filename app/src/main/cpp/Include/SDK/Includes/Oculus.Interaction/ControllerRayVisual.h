#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ControllerRayVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ControllerRayVisual", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: UnityEngine.Renderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Renderer */
			void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _materialPropertyBlockEditor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_materialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__materialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_materialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxRayVisualLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxRayVisualLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxRayVisualLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxRayVisualLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _hoverColor0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__hoverColor0(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_hoverColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _hoverColor1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverColor1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__hoverColor1(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_hoverColor1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _selectColor0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__selectColor0(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_selectColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _selectColor1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectColor1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__selectColor1(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_selectColor1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _hideWhenNoInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hideWhenNoInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__hideWhenNoInteractable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hideWhenNoInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _shaderColor0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shaderColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__shaderColor0(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_shaderColor0");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _shaderColor1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shaderColor1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__shaderColor1(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_shaderColor1");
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
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MaxRayVisualLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxRayVisualLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxRayVisualLength(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxRayVisualLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_HoverColor0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HoverColor0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HoverColor0(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HoverColor0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_HoverColor1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HoverColor1", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HoverColor1(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HoverColor1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_SelectColor0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectColor0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SelectColor0(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SelectColor0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_SelectColor1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectColor1", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SelectColor1(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SelectColor1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllControllerRayVisual(BNM::IL2CPP::Il2CppObject* rayInteractor, BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* materialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllControllerRayVisual", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayInteractor, renderer, materialPropertyBlockEditor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRayInteractor(BNM::IL2CPP::Il2CppObject* rayInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRayInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* materialPropertyBlockEditor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materialPropertyBlockEditor);
			}
			
		};
	}
}
