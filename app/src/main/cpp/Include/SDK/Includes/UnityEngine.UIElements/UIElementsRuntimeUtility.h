#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIElementsRuntimeUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIElementsRuntimeUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.BaseRuntimePanel> */
			template <typename T = void* /*GENERICTYPE*/> static T onCreatePanel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onCreatePanel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.BaseRuntimePanel> */
			static void set_onCreatePanel(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onCreatePanel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_RegisteredPlayerloopCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RegisteredPlayerloopCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_RegisteredPlayerloopCallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_RegisteredPlayerloopCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SortedRuntimePanels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortedRuntimePanels");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Panel> */
			static void set_s_SortedRuntimePanels(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortedRuntimePanels");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_PanelOrderingDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PanelOrderingDirty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_PanelOrderingDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_PanelOrderingDirty");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T currentOverlayIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOverlayIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_currentOverlayIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentOverlayIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> static T $activeEventSystem$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$activeEventSystem$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			static void set_$activeEventSystem$(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("$activeEventSystem$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultEventSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultEventSystem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultEventSystem");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DefaultEventSystem */
			static void set_s_DefaultEventSystem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultEventSystem");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.PanelSettings> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PotentiallyEmptyPanelSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PotentiallyEmptyPanelSettings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.PanelSettings> */
			static void set_s_PotentiallyEmptyPanelSettings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PotentiallyEmptyPanelSettings");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onCreatePanel(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onCreatePanel", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onCreatePanel(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onCreatePanel", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEvent(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEvent", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindOrCreateRuntimePanel(BNM::IL2CPP::Il2CppObject* ownerObject, BNM::IL2CPP::Il2CppObject* createDelegate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateRuntimePanel", 2);
				return __bnm__method__(ownerObject, createDelegate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisposeRuntimePanel(BNM::IL2CPP::Il2CppObject* ownerObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeRuntimePanel", 1);
				return __bnm__method__(ownerObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterCachedPanelInternal(int instanceID, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCachedPanelInternal", 2);
				return __bnm__method__(instanceID, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveCachedPanelInternal(int instanceID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCachedPanelInternal", 1);
				return __bnm__method__(instanceID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RepaintOverlayPanel(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepaintOverlayPanel", 1);
				return __bnm__method__(panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BeginRenderOverlays(int displayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRenderOverlays", 1);
				return __bnm__method__(displayIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RenderOverlaysBeforePriority(int displayIndex, float maxPriority) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderOverlaysBeforePriority", 2);
				return __bnm__method__(displayIndex, maxPriority);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndRenderOverlays(int displayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRenderOverlays", 1);
				return __bnm__method__(displayIndex);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> static T get_activeEventSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeEventSystem", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_activeEventSystem(BNM::UnityEngine::Object* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeEventSystem", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_useDefaultEventSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDefaultEventSystem", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterEventSystem(BNM::UnityEngine::Object* eventSystem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterEventSystem", 1);
				return __bnm__method__(eventSystem);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterEventSystem(BNM::UnityEngine::Object* eventSystem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterEventSystem", 1);
				return __bnm__method__(eventSystem);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultEventSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultEventSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultEventSystem", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateRuntimePanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRuntimePanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MarkPotentiallyEmpty(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkPotentiallyEmpty", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveUnusedPanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveUnusedPanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPlayerloopCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPlayerloopCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterPlayerloopCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterPlayerloopCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetPanelOrderingDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPanelOrderingDirty", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSortedPlayerPanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortedPlayerPanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SortPanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortPanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T MultiDisplayBottomLeftToPanelPosition(BNM::Structures::Unity::Vector2 position, BNM::IL2CPP::Il2CppObject** targetDisplay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiDisplayBottomLeftToPanelPosition", 2);
				return __bnm__method__(position, targetDisplay);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T MultiDisplayToLocalScreenPosition(BNM::Structures::Unity::Vector2 position, BNM::IL2CPP::Il2CppObject** targetDisplay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiDisplayToLocalScreenPosition", 2);
				return __bnm__method__(position, targetDisplay);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T ScreenBottomLeftToPanelPosition(BNM::Structures::Unity::Vector2 position, int targetDisplay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenBottomLeftToPanelPosition", 2);
				return __bnm__method__(position, targetDisplay);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T ScreenBottomLeftToPanelDelta(BNM::Structures::Unity::Vector2 delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenBottomLeftToPanelDelta", 1);
				return __bnm__method__(delta);
			}
			
		};
	}
}
