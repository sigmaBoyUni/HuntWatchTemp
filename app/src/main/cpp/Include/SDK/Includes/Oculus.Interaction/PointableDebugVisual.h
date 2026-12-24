#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointableDebugVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointableDebugVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _pointable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__pointable(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_pointable");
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
			template <typename T = BNM::Structures::Unity::Color> T _hoverColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__hoverColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_hoverColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _selectColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__selectColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_selectColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IPointable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pointable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IPointable */
			void set_Pointable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Pointable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _material() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set__material(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _hover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__hover(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _select() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_select");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__select(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_select");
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
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_NormalColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NormalColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NormalColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NormalColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_HoverColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HoverColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HoverColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HoverColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_SelectColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SelectColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SelectColor", 1);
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaterialColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterialColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPointableDebugVisual(BNM::IL2CPP::Il2CppObject* pointable, BNM::IL2CPP::Il2CppObject* renderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPointableDebugVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointable, renderer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPointable(BNM::IL2CPP::Il2CppObject* pointable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPointable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRenderer(BNM::IL2CPP::Il2CppObject* renderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderer);
			}
			
		};
	}
}
