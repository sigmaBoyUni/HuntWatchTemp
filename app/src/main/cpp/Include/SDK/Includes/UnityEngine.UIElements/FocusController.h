#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class FocusController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "FocusController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IFocusRing */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $focusRing$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusRing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IFocusRing */
			void set_$focusRing$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusRing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.FocusController/FocusedElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_FocusedElements() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FocusedElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.FocusController/FocusedElement> */
			void set_m_FocusedElements(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FocusedElements");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastFocusedElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastFocusedElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Focusable */
			void set_m_LastFocusedElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastFocusedElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastPendingFocusedElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastPendingFocusedElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Focusable */
			void set_m_LastPendingFocusedElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastPendingFocusedElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_PendingFocusCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PendingFocusCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_PendingFocusCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PendingFocusCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $imguiKeyboardControl$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$imguiKeyboardControl$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$imguiKeyboardControl$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$imguiKeyboardControl$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IFocusRing */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusRing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusRing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusedElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusedElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsFocused(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFocused", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRetargetedFocusedElement(BNM::IL2CPP::Il2CppObject* retargetAgainst) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRetargetedFocusedElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](retargetAgainst);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLeafFocusedElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeafFocusedElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocalElement(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPendingFocus(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPendingFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetFocusToLastFocusedElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFocusToLastFocusedElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BlurLastFocusedElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlurLastFocusedElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoFocusChange(BNM::IL2CPP::Il2CppObject* f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoFocusChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FocusNextInDirection(BNM::IL2CPP::Il2CppObject* direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusNextInDirection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AboutToReleaseFocus(BNM::IL2CPP::Il2CppObject* focusable, BNM::IL2CPP::Il2CppObject* willGiveFocusTo, BNM::IL2CPP::Il2CppObject* direction, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AboutToReleaseFocus", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusable, willGiveFocusTo, direction, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseFocus(BNM::IL2CPP::Il2CppObject* focusable, BNM::IL2CPP::Il2CppObject* willGiveFocusTo, BNM::IL2CPP::Il2CppObject* direction, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseFocus", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusable, willGiveFocusTo, direction, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AboutToGrabFocus(BNM::IL2CPP::Il2CppObject* focusable, BNM::IL2CPP::Il2CppObject* willTakeFocusFrom, BNM::IL2CPP::Il2CppObject* direction, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AboutToGrabFocus", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusable, willTakeFocusFrom, direction, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GrabFocus(BNM::IL2CPP::Il2CppObject* focusable, BNM::IL2CPP::Il2CppObject* willTakeFocusFrom, BNM::IL2CPP::Il2CppObject* direction, bool bIsFocusDelegated, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabFocus", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusable, willTakeFocusFrom, direction, bIsFocusDelegated, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Blur(BNM::IL2CPP::Il2CppObject* focusable, bool bIsFocusDelegated, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blur", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusable, bIsFocusDelegated, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwitchFocus(BNM::IL2CPP::Il2CppObject* newFocusedElement, bool bIsFocusDelegated, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchFocus", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newFocusedElement, bIsFocusDelegated, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwitchFocus_1(BNM::IL2CPP::Il2CppObject* newFocusedElement, BNM::IL2CPP::Il2CppObject* direction, bool bIsFocusDelegated, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchFocus", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newFocusedElement, direction, bIsFocusDelegated, dispatchMode);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Focusable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SwitchFocusOnEvent(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchFocusOnEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReevaluateFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReevaluateFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetFocusableParentForPointerEvent(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject** effectiveTarget) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFocusableParentForPointerEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, effectiveTarget);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_imguiKeyboardControl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_imguiKeyboardControl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_imguiKeyboardControl(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_imguiKeyboardControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SyncIMGUIFocus(int imguiKeyboardControlID, BNM::IL2CPP::Il2CppObject* imguiContainerHavingKeyboardControl, bool forceSwitch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncIMGUIFocus", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](imguiKeyboardControlID, imguiContainerHavingKeyboardControl, forceSwitch);
			}
			
		};
	}
}
