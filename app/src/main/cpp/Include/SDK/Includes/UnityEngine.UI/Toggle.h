#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Toggle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Toggle", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.Toggle/ToggleTransition */
			template <typename T = int> T toggleTransition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("toggleTransition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Toggle/ToggleTransition */
			void set_toggleTransition(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("toggleTransition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T graphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Graphic */
			void set_graphic(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ToggleGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Group() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Group");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ToggleGroup */
			void set_m_Group(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Group");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Toggle/ToggleEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T onValueChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Toggle/ToggleEvent */
			void set_onValueChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsOn() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsOn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsOn(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsOn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.ToggleGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_group() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_group", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_group(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_group", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int executing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](executing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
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
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetToggleGroup(BNM::IL2CPP::Il2CppObject* newGroup, bool setMemberValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToggleGroup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newGroup, setMemberValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isOn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isOn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isOn(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isOn", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetIsOnWithoutNotify(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIsOnWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set(bool $value, bool sendCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, sendCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlayEffect(bool instant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayEffect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instant);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalToggle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalToggle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerClick(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerClick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSubmit(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubmit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_ICanvasElement_get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.ICanvasElement.get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
