#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUILayoutUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUILayoutUtility", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GUILayoutUtility/LayoutCache> */
		template <typename T = void* /*GENERICTYPE*/> static T s_StoredLayouts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StoredLayouts");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GUILayoutUtility/LayoutCache> */
		static void set_s_StoredLayouts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StoredLayouts");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GUILayoutUtility/LayoutCache> */
		template <typename T = void* /*GENERICTYPE*/> static T s_StoredWindows() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StoredWindows");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GUILayoutUtility/LayoutCache> */
		static void set_s_StoredWindows(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StoredWindows");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T current() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
		static void set_current(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T kDummyRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDummyRect");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		static void set_kDummyRect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("kDummyRect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T $unbalancedgroupscount$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$unbalancedgroupscount$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_$unbalancedgroupscount$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$unbalancedgroupscount$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SpaceStyle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SpaceStyle");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		static void set_s_SpaceStyle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SpaceStyle");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T Internal_GetWindowRect(int windowID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetWindowRect", 1);
			return __bnm__method__(windowID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_MoveWindow(int windowID, BNM::Structures::Unity::Rect r) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_MoveWindow", 2);
			return __bnm__method__(windowID, r);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_unbalancedgroupscount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unbalancedgroupscount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_unbalancedgroupscount(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_unbalancedgroupscount", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutUtility/LayoutCache */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SelectIDList(int instanceID, bool isWindow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectIDList", 2);
			return __bnm__method__(instanceID, isWindow);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Begin(int instanceID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 1);
			return __bnm__method__(instanceID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginContainer(BNM::IL2CPP::Il2CppObject* cache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginContainer", 1);
			return __bnm__method__(cache);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginWindow(int windowID, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWindow", 3);
			return __bnm__method__(windowID, style, options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Layout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Layout", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LayoutFromEditorWindow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutFromEditorWindow", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LayoutFromContainer(float w, float h) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutFromContainer", 2);
			return __bnm__method__(w, h);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LayoutFreeGroup(BNM::IL2CPP::Il2CppObject* toplevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutFreeGroup", 1);
			return __bnm__method__(toplevel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LayoutSingleGroup(BNM::IL2CPP::Il2CppObject* i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutSingleGroup", 1);
			return __bnm__method__(i);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateGUILayoutGroupInstanceOfType(BNM::MonoType* LayoutType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGUILayoutGroupInstanceOfType", 1);
			return __bnm__method__(LayoutType);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginLayoutGroup(BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options, BNM::MonoType* layoutType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginLayoutGroup", 3);
			return __bnm__method__(style, options, layoutType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndLayoutGroup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndLayoutGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.GUILayoutGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginLayoutArea(BNM::IL2CPP::Il2CppObject* style, BNM::MonoType* layoutType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginLayoutArea", 2);
			return __bnm__method__(style, layoutType);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T GetRect(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRect", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T DoGetRect(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoGetRect", 3);
			return __bnm__method__(content, style, options);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T GetRect_1(float width, float height, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRect", 4);
			return __bnm__method__(width, height, style, options);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T DoGetRect_1(float minWidth, float maxWidth, float minHeight, float maxHeight, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoGetRect", 6);
			return __bnm__method__(minWidth, maxWidth, minHeight, maxHeight, style, options);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T GetLastRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastRect", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_spaceStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spaceStyle", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_GetWindowRect_Injected(int windowID, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUILayoutUtility::Internal_GetWindowRect_Injected");
			return (T)__bnm__method__(windowID, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_MoveWindow_Injected(int windowID, BNM::IL2CPP::Il2CppObject* r) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUILayoutUtility::Internal_MoveWindow_Injected");
			return (T)__bnm__method__(windowID, r);
		}
		
	};
}
