#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIRRepaintUpdater : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIRRepaintUpdater", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T attachedPanel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attachedPanel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
			void set_attachedPanel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("attachedPanel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T renderChain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderChain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChain */
			void set_renderChain(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("renderChain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_Description() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Description");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_Description(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_Description");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProfilerMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProfilerMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_ProfilerMarker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProfilerMarker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $drawStats$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$drawStats$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$drawStats$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$drawStats$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $breakBatches$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$breakBatches$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$breakBatches$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$breakBatches$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_profilerMarker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_profilerMarker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_drawStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_breakBatches() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_breakBatches", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateRenderChain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRenderChain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnGraphicsResourcesRecreate(bool recreate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphicsResourcesRecreate", 1);
				return __bnm__method__(recreate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelChanged(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AttachToPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachToPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DetachFromPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachFromPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitRenderChain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitRenderChain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DestroyRenderChain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyRenderChain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelAtlasChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelAtlasChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelHierarchyChanged(BNM::IL2CPP::Il2CppObject* ve, int changeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelHierarchyChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, changeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelStandardShaderChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelStandardShaderChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelStandardWorldSpaceShaderChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelStandardWorldSpaceShaderChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetAllElementsDataRecursive(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAllElementsDataRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			
		};
	}
}
