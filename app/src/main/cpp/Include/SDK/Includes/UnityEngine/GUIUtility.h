#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIUtility", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_ControlCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ControlCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_ControlCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ControlCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_SkinMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SkinMode");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_SkinMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_SkinMode");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_OriginalID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OriginalID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_OriginalID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_OriginalID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T takeCapture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("takeCapture");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_takeCapture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("takeCapture");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T releaseCapture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("releaseCapture");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_releaseCapture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("releaseCapture");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<System.Int32,System.IntPtr,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T processEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processEvent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.Int32,System.IntPtr,System.Boolean> */
		static void set_processEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("processEvent");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cleanupRoots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cleanupRoots");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_cleanupRoots(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cleanupRoots");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<System.Exception,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T endContainerGUIFromException() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endContainerGUIFromException");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.Exception,System.Boolean> */
		static void set_endContainerGUIFromException(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("endContainerGUIFromException");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T guiChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("guiChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_guiChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("guiChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T $guiIsExiting$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$guiIsExiting$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_$guiIsExiting$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$guiIsExiting$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T s_HasCurrentWindowKeyFocusFunc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HasCurrentWindowKeyFocusFunc");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Boolean> */
		static void set_s_HasCurrentWindowKeyFocusFunc(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_HasCurrentWindowKeyFocusFunc");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_pixelsPerPoint() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::get_pixelsPerPoint");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_guiDepth() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::get_guiDepth");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_mouseUsed(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::GUIUtility::set_mouseUsed");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_textFieldInput() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::get_textFieldInput");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_systemCopyBuffer() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::get_systemCopyBuffer");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_systemCopyBuffer(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GUIUtility::set_systemCopyBuffer");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetControlID(int hint, int focusType, BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetControlID", 3);
			return __bnm__method__(hint, focusType, rect);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetControlID(int hint, int focusType, BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControlID", 3);
			return __bnm__method__(hint, focusType, rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginContainerFromOwner(BNM::IL2CPP::Il2CppObject* owner) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIUtility::BeginContainerFromOwner");
			return (T)__bnm__method__(owner);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginContainer(BNM::IL2CPP::Il2CppObject* objectGUIState) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIUtility::BeginContainer");
			return (T)__bnm__method__(objectGUIState);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_EndContainer() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_EndContainer");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CheckForTabEvent(BNM::IL2CPP::Il2CppObject* evt) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIUtility::CheckForTabEvent");
			return (T)__bnm__method__(evt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetKeyboardControlToFirstControlId() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::SetKeyboardControlToFirstControlId");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetKeyboardControlToLastControlId() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::SetKeyboardControlToLastControlId");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasFocusableControls() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::HasFocusableControls");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T OwnsId(int id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUIUtility::OwnsId");
			return (T)__bnm__method__(id);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_compositionString() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::get_compositionString");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_imeCompositionMode(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUIUtility::set_imeCompositionMode");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_compositionCursorPos(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_compositionCursorPos", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetHotControl() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_GetHotControl");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetKeyboardControl() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_GetKeyboardControl");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetHotControl(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_SetHotControl");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetKeyboardControl(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_SetKeyboardControl");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Internal_GetDefaultSkin(int skinMode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_GetDefaultSkin");
			return (T)__bnm__method__(skinMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ExitGUI() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_ExitGUI");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T InternalWindowToScreenPoint(BNM::Structures::Unity::Vector2 windowPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWindowToScreenPoint", 1);
			return __bnm__method__(windowPoint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MarkGUIChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkGUIChanged", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetControlID_1(int hint, int focus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControlID", 2);
			return __bnm__method__(hint, focus);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStateObject(BNM::MonoType* t, int controlID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateObject", 2);
			return __bnm__method__(t, controlID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_guiIsExiting(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_guiIsExiting", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_hotControl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hotControl", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_hotControl(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hotControl", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TakeCapture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeCapture", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveCapture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCapture", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_keyboardControl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyboardControl", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_keyboardControl(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyboardControl", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasKeyFocus(int controlID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasKeyFocus", 1);
			return __bnm__method__(controlID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExitGUI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitGUI", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.GUISkin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultSkin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultSkin", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ProcessEvent(int instanceID, BNM::Types::nuint nativeEventPtr, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 3);
			return __bnm__method__(instanceID, nativeEventPtr, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndContainer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndContainer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginGUI(int skinMode, int instanceID, int useGUILayout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGUI", 3);
			return __bnm__method__(skinMode, instanceID, useGUILayout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndGUI(int layoutType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGUI", 1);
			return __bnm__method__(layoutType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndGUIFromException(BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGUIFromException", 1);
			return __bnm__method__(exception);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndContainerGUIFromException(BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndContainerGUIFromException", 1);
			return __bnm__method__(exception);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ResetGlobalState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetGlobalState", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsExitGUIException(BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsExitGUIException", 1);
			return __bnm__method__(exception);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShouldRethrowException(BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRethrowException", 1);
			return __bnm__method__(exception);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckOnGUI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckOnGUI", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T RoundToPixelGrid(float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundToPixelGrid", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GUIToScreenPoint(BNM::Structures::Unity::Vector2 guiPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GUIToScreenPoint", 1);
			return __bnm__method__(guiPoint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HitTest(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 point, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HitTest", 3);
			return __bnm__method__(rect, point, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HitTest_1(BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 point, bool isDirectManipulationDevice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HitTest", 3);
			return __bnm__method__(rect, point, isDirectManipulationDevice);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HitTest_2(BNM::Structures::Unity::Rect rect, BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HitTest", 2);
			return __bnm__method__(rect, evt);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetControlID_Injected(int hint, int focusType, BNM::IL2CPP::Il2CppObject* rect) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIUtility::Internal_GetControlID_Injected");
			return (T)__bnm__method__(hint, focusType, rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_compositionCursorPos_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIUtility::set_compositionCursorPos_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalWindowToScreenPoint_Injected(BNM::IL2CPP::Il2CppObject* windowPoint, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIUtility::InternalWindowToScreenPoint_Injected");
			return (T)__bnm__method__(windowPoint, ret);
		}
		
	};
}
