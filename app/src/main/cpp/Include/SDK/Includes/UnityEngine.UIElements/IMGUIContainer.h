#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IMGUIContainer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IMGUIContainer", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnGUIHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnGUIHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_OnGUIHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnGUIHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ObjectGUIState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ObjectGUIState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ObjectGUIState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ObjectGUIState */
			void set_m_ObjectGUIState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ObjectGUIState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useOwnerObjectGUIState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useOwnerObjectGUIState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useOwnerObjectGUIState(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useOwnerObjectGUIState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T $lastWorldClip$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lastWorldClip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_$lastWorldClip$(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("$lastWorldClip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CullingEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CullingEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CullingEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsFocusDelegated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsFocusDelegated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsFocusDelegated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsFocusDelegated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_RefreshCachedLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RefreshCachedLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_RefreshCachedLayout(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RefreshCachedLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Cache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
			void set_m_Cache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_CachedClippingRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedClippingRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_CachedClippingRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_CachedClippingRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_m_CachedTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T $contextType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$contextType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ContextType */
			void set_$contextType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$contextType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T lostFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lostFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_lostFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lostFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T receivedFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receivedFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_receivedFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("receivedFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T focusChangeDirection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusChangeDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			void set_focusChangeDirection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("focusChangeDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasFocusableControls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasFocusableControls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasFocusableControls(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasFocusableControls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T newKeyboardFocusControlID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("newKeyboardFocusControlID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_newKeyboardFocusControlID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("newKeyboardFocusControlID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $focusOnlyIfHasFocusableControls$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusOnlyIfHasFocusableControls$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$focusOnlyIfHasFocusableControls$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$focusOnlyIfHasFocusableControls$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussFoldoutChildDepthClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussFoldoutChildDepthClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussFoldoutChildDepthClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussFoldoutChildDepthClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ussFoldoutChildDepthClassNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussFoldoutChildDepthClassNames");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			static void set_ussFoldoutChildDepthClassNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ussFoldoutChildDepthClassNames");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IMGUIContainer/GUIGlobals */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GUIGlobals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GUIGlobals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IMGUIContainer/GUIGlobals */
			void set_m_GUIGlobals(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GUIGlobals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_OnGUIMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_OnGUIMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_k_OnGUIMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_OnGUIMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ImmediateCallbackMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ImmediateCallbackMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_k_ImmediateCallbackMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ImmediateCallbackMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultMeasureEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultMeasureEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			static void set_s_DefaultMeasureEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultMeasureEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MeasureEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MeasureEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			static void set_s_MeasureEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MeasureEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CurrentEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			static void set_s_CurrentEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CurrentEvent");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onGUIHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onGUIHandler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onGUIHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onGUIHandler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.ObjectGUIState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_guiState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_guiState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_lastWorldClip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastWorldClip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lastWorldClip(BNM::Structures::Unity::Rect $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastWorldClip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_cullingEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cullingEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_layoutMeasuredWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutMeasuredWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_layoutMeasuredHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutMeasuredHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T get_contextType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contextType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contextType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_focusOnlyIfHasFocusableControls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusOnlyIfHasFocusableControls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_canGrabFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canGrabFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGenerateVisualContent(BNM::IL2CPP::Il2CppObject* mgc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGenerateVisualContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SaveGlobals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveGlobals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RestoreGlobals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreGlobals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoOnGUI(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* parentTransform, BNM::Structures::Unity::Rect clippingRect, bool isComputingLayout, BNM::Structures::Unity::Rect layoutSize, BNM::IL2CPP::Il2CppObject* onGUIHandler, bool canAffectFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoOnGUI", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, parentTransform, clippingRect, isComputingLayout, layoutSize, onGUIHandler, canAffectFocus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkDirtyLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDirtyLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoIMGUIRepaint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoIMGUIRepaint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendEventToIMGUI(BNM::IL2CPP::Il2CppObject* evt, bool canAffectFocus, bool verifyBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToIMGUI", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, canAffectFocus, verifyBounds);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendEventToIMGUIRaw(BNM::IL2CPP::Il2CppObject* evt, bool canAffectFocus, bool verifyBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToIMGUIRaw", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, canAffectFocus, verifyBounds);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VerifyBounds(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyBounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsContainerCapturingTheMouse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContainerCapturingTheMouse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLocalEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEventInsideLocalWindow(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEventInsideLocalWindow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDockAreaMouseUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDockAreaMouseUp", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HandleIMGUIEvent(BNM::IL2CPP::Il2CppObject* e, bool canAffectFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIMGUIEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, canAffectFocus);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HandleIMGUIEvent_1(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* onGUIHandler, bool canAffectFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIMGUIEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, onGUIHandler, canAffectFocus);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HandleIMGUIEvent_2(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* worldTransform, BNM::Structures::Unity::Rect clippingRect, BNM::IL2CPP::Il2CppObject* onGUIHandler, bool canAffectFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIMGUIEvent", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, worldTransform, clippingRect, onGUIHandler, canAffectFocus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetFoldoutDepthClass() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFoldoutDepthClass", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetCurrentClipRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentClipRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetCurrentTransformAndClip(UnityEngine::UIElements::IMGUIContainer* container, BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject** transform, BNM::IL2CPP::Il2CppObject** clipRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentTransformAndClip", 4);
				return __bnm__method__(container, evt, transform, clipRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposeManaged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposeManaged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoOnGUIb__56_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<DoOnGUI>b__56_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
