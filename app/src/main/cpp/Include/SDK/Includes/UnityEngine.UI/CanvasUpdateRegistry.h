#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class CanvasUpdateRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "CanvasUpdateRegistry", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.CanvasUpdateRegistry */
			template <typename T = UnityEngine::UI::CanvasUpdateRegistry*> static T s_Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.CanvasUpdateRegistry */
			static void set_s_Instance(UnityEngine::UI::CanvasUpdateRegistry* value) {
				static BNM::Field<UnityEngine::UI::CanvasUpdateRegistry*> __bnm__field__ = StaticClass().GetField("s_Instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_PerformingLayoutUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PerformingLayoutUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_PerformingLayoutUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PerformingLayoutUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_PerformingGraphicUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PerformingGraphicUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_PerformingGraphicUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PerformingGraphicUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CanvasUpdateProfilerStrings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasUpdateProfilerStrings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_CanvasUpdateProfilerStrings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CanvasUpdateProfilerStrings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T m_CullingUpdateProfilerString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingUpdateProfilerString");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_m_CullingUpdateProfilerString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_CullingUpdateProfilerString");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.ICanvasElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_LayoutRebuildQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.ICanvasElement> */
			void set_m_LayoutRebuildQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LayoutRebuildQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.ICanvasElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_GraphicRebuildQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.ICanvasElement> */
			void set_m_GraphicRebuildQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GraphicRebuildQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Comparison`1<UnityEngine.UI.ICanvasElement> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SortLayoutFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortLayoutFunction");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Comparison`1<UnityEngine.UI.ICanvasElement> */
			static void set_s_SortLayoutFunction(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortLayoutFunction");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.CanvasUpdateRegistry */
			template <typename T = UnityEngine::UI::CanvasUpdateRegistry*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ObjectValidForUpdate(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjectValidForUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CleanInvalidItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanInvalidItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ParentCount(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParentCount", 1);
				return __bnm__method__(child);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SortLayoutList(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortLayoutList", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCanvasElementForLayoutRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryRegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterCanvasElementForLayoutRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalRegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterCanvasElementForLayoutRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCanvasElementForGraphicRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryRegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterCanvasElementForGraphicRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalRegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegisterCanvasElementForGraphicRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnRegisterCanvasElementForRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterCanvasElementForRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableCanvasElementForRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableCanvasElementForRebuild", 1);
				return __bnm__method__(element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalUnRegisterCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterCanvasElementForLayoutRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalUnRegisterCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUnRegisterCanvasElementForGraphicRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalDisableCanvasElementForLayoutRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalDisableCanvasElementForLayoutRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalDisableCanvasElementForGraphicRebuild(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalDisableCanvasElementForGraphicRebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRebuildingLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRebuildingLayout", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRebuildingGraphics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRebuildingGraphics", 0);
				return __bnm__method__();
			}
			
		};
	}
}
