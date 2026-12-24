#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class Focusable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Focusable", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $focusable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$focusable$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$focusable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $tabIndex$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tabIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$tabIndex$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$tabIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DelegatesFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelegatesFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DelegatesFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DelegatesFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ExcludeFromFocusRing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExcludeFromFocusRing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ExcludeFromFocusRing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ExcludeFromFocusRing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isIMGUIContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isIMGUIContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isIMGUIContainer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isIMGUIContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_focusable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_focusable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_tabIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tabIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tabIndex(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tabIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_delegatesFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delegatesFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_delegatesFocus(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delegatesFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_excludeFromFocusRing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_excludeFromFocusRing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_excludeFromFocusRing(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_excludeFromFocusRing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_canGrabFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canGrabFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Focus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Focus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Blur() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blur", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BlurImmediately() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlurImmediately", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = UnityEngine::UIElements::Focusable*> T GetFocusDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = UnityEngine::UIElements::Focusable*> static T GetFirstFocusableChild(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstFocusableChild", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionDisabled(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionDisabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
