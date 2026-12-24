#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIElementsUtility : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIElementsUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.IMGUIContainer> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ContainerStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ContainerStack");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.IMGUIContainer> */
			static void set_s_ContainerStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ContainerStack");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T s_UIElementsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UIElementsCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.UIElements.Panel> */
			static void set_s_UIElementsCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_UIElementsCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Event */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EventInstance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EventInstance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Event */
			static void set_s_EventInstance(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EventInstance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T editorPlayModeTintColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("editorPlayModeTintColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			static void set_editorPlayModeTintColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("editorPlayModeTintColor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T singleLineHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleLineHeight");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_singleLineHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("singleLineHeight");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIElementsUtility */
			template <typename T = UnityEngine::UIElements::UIElementsUtility*> static T s_Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIElementsUtility */
			static void set_s_Instance(UnityEngine::UIElements::UIElementsUtility* value) {
				static BNM::Field<UnityEngine::UIElements::UIElementsUtility*> __bnm__field__ = StaticClass().GetField("s_Instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PanelsIterationList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PanelsIterationList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Panel> */
			static void set_s_PanelsIterationList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PanelsIterationList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_RepaintProfilerMarkerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RepaintProfilerMarkerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_RepaintProfilerMarkerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_RepaintProfilerMarkerName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_EventProfilerMarkerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EventProfilerMarkerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_EventProfilerMarkerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_EventProfilerMarkerName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_RepaintProfilerMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RepaintProfilerMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_RepaintProfilerMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_RepaintProfilerMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_EventProfilerMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EventProfilerMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_EventProfilerMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_EventProfilerMarker");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_MakeCurrentIMGUIContainerDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.MakeCurrentIMGUIContainerDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_TakeCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.TakeCapture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_ReleaseCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.ReleaseCapture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_ProcessEvent(int instanceID, BNM::Types::nuint nativeEventPtr, BNM::IL2CPP::Il2CppObject* eventHandled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.ProcessEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceID, nativeEventPtr, eventHandled);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_CleanupRoots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.CleanupRoots", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IUIElementsUtility_EndContainerGUIFromException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IUIElementsUtility.EndContainerGUIFromException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterCachedPanel(int instanceID, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCachedPanel", 2);
				return __bnm__method__(instanceID, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveCachedPanel(int instanceID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCachedPanel", 1);
				return __bnm__method__(instanceID);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetPanel(int instanceID, BNM::IL2CPP::Il2CppObject** panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPanel", 2);
				return __bnm__method__(instanceID, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BeginContainerGUI(BNM::IL2CPP::Il2CppObject* cache, BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* container) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginContainerGUI", 3);
				return __bnm__method__(cache, evt, container);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndContainerGUI(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Rect layoutSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndContainerGUI", 2);
				return __bnm__method__(evt, layoutSize);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEvent(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEvent_1(BNM::IL2CPP::Il2CppObject* systemEvent, int eventType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent", 2);
				return __bnm__method__(systemEvent, eventType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DoDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoDispatch", 1);
				return __bnm__method__(panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetAllPanels(void* /*GENERICTYPE*/ panels, int contextType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPanels", 2);
				return __bnm__method__(panels, contextType);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2/Enumerator<System.Int32,UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPanelsIterator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPanelsIterator", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T PixelsPerUnitScaleForElement(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* sprite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PixelsPerUnitScaleForElement", 2);
				return __bnm__method__(ve, sprite);
			}
			
		};
	}
}
