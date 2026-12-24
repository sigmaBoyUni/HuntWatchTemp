#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUI", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_HotTextField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HotTextField");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_HotTextField(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_HotTextField");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_BoxHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BoxHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_BoxHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_BoxHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_ButonHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ButonHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_ButonHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ButonHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_RepeatButtonHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RepeatButtonHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_RepeatButtonHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_RepeatButtonHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_ToggleHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ToggleHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_ToggleHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ToggleHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_ButtonGridHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ButtonGridHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_ButtonGridHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ButtonGridHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_SliderHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SliderHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_SliderHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_SliderHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_BeginGroupHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BeginGroupHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_BeginGroupHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_BeginGroupHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T s_ScrollviewHash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScrollviewHash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_s_ScrollviewHash(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ScrollviewHash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T $scrollTroughSide$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scrollTroughSide$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_$scrollTroughSide$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$scrollTroughSide$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T $nextScrollStepTime$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$nextScrollStepTime$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		static void set_$nextScrollStepTime$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$nextScrollStepTime$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUISkin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Skin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Skin");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUISkin */
		static void set_s_Skin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Skin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T s_ToolTipRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ToolTipRect");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		static void set_s_ToolTipRect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("s_ToolTipRect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngineInternal.GenericStack */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T $scrollViewStates$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scrollViewStates$");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngineInternal.GenericStack */
		static void set_$scrollViewStates$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$scrollViewStates$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_scrollTroughSide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollTroughSide", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_scrollTroughSide(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollTroughSide", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_nextScrollStepTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nextScrollStepTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_nextScrollStepTime(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_nextScrollStepTime", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_skin(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_skin", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.GUISkin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_skin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_skin", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoSetSkin(BNM::IL2CPP::Il2CppObject* newSkin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSetSkin", 1);
			return __bnm__method__(newSkin);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_matrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matrix", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_matrix(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matrix", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Label(BNM::Structures::Unity::Rect position, BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Label", 2);
			return __bnm__method__(position, text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Label_1(BNM::Structures::Unity::Rect position, BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Label", 3);
			return __bnm__method__(position, text, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Label_2(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Label", 3);
			return __bnm__method__(position, content, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Box(BNM::Structures::Unity::Rect position, BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 2);
			return __bnm__method__(position, text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Box_1(BNM::Structures::Unity::Rect position, BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 3);
			return __bnm__method__(position, text, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Box_2(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Box", 3);
			return __bnm__method__(position, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Button(BNM::Structures::Unity::Rect position, BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 2);
			return __bnm__method__(position, text);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Button_1(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 3);
			return __bnm__method__(position, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Button_2(BNM::Structures::Unity::Rect position, int id, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 4);
			return __bnm__method__(position, id, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Toggle(BNM::Structures::Unity::Rect position, bool $value, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Toggle", 4);
			return __bnm__method__(position, $value, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoControl(BNM::Structures::Unity::Rect position, int id, bool on, bool hover, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoControl", 6);
			return __bnm__method__(position, id, on, hover, content, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoLabel(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoLabel", 3);
			return __bnm__method__(position, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoToggle(BNM::Structures::Unity::Rect position, int id, bool $value, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoToggle", 5);
			return __bnm__method__(position, id, $value, content, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoButton(BNM::Structures::Unity::Rect position, int id, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoButton", 4);
			return __bnm__method__(position, id, content, style);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T HorizontalSlider(BNM::Structures::Unity::Rect position, float $value, float leftValue, float rightValue, BNM::IL2CPP::Il2CppObject* slider, BNM::IL2CPP::Il2CppObject* thumb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HorizontalSlider", 6);
			return __bnm__method__(position, $value, leftValue, rightValue, slider, thumb);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Slider(BNM::Structures::Unity::Rect position, float $value, float size, float start, float end, BNM::IL2CPP::Il2CppObject* slider, BNM::IL2CPP::Il2CppObject* thumb, bool horiz, int id, BNM::IL2CPP::Il2CppObject* thumbExtent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Slider", 10);
			return __bnm__method__(position, $value, size, start, end, slider, thumb, horiz, id, thumbExtent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginGroup(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGroup", 3);
			return __bnm__method__(position, content, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginGroup_1(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Unity::Vector2 scrollOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGroup", 4);
			return __bnm__method__(position, content, style, scrollOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndGroup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGroup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngineInternal.GenericStack */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_scrollViewStates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollViewStates", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T Window(int id, BNM::Structures::Unity::Rect clientRect, BNM::IL2CPP::Il2CppObject* func, BNM::IL2CPP::Il2CppObject* title, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Window", 5);
			return __bnm__method__(id, clientRect, func, title, style);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T DoWindow(int id, BNM::Structures::Unity::Rect clientRect, BNM::IL2CPP::Il2CppObject* func, BNM::IL2CPP::Il2CppObject* title, BNM::IL2CPP::Il2CppObject* style, BNM::IL2CPP::Il2CppObject* skin, bool forceRectOnLayout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWindow", 7);
			return __bnm__method__(id, clientRect, func, title, style, skin, forceRectOnLayout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallWindowDelegate(BNM::IL2CPP::Il2CppObject* func, int id, int instanceID, BNM::IL2CPP::Il2CppObject* _skin, int forceRect, float width, float height, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallWindowDelegate", 8);
			return __bnm__method__(func, id, instanceID, _skin, forceRect, width, height, style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DragWindow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DragWindow", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T get_color() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_color(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T get_backgroundColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundColor", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_backgroundColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_backgroundColor", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T get_contentColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentColor", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_contentColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contentColor", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_changed() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUI::get_changed");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_changed(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::GUI::set_changed");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_enabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUI::get_enabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_enabled(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::GUI::set_enabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_usePageScrollbars() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUI::get_usePageScrollbars");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GrabMouseControl(int id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUI::GrabMouseControl");
			return (T)__bnm__method__(id);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasMouseControl(int id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::GUI::HasMouseControl");
			return (T)__bnm__method__(id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseMouseControl() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUI::ReleaseMouseControl");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalRepaintEditorWindow() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUI::InternalRepaintEditorWindow");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T Internal_DoWindow(int id, int instanceID, BNM::Structures::Unity::Rect clientRect, BNM::IL2CPP::Il2CppObject* func, BNM::IL2CPP::Il2CppObject* title, BNM::IL2CPP::Il2CppObject* style, BNM::IL2CPP::Il2CppObject* skin, bool forceRectOnLayout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_DoWindow", 8);
			return __bnm__method__(id, instanceID, clientRect, func, title, style, skin, forceRectOnLayout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DragWindow_1(BNM::Structures::Unity::Rect position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DragWindow", 1);
			return __bnm__method__(position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_color_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUI::get_color_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_color_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUI::set_color_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_backgroundColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUI::get_backgroundColor_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_backgroundColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUI::set_backgroundColor_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_contentColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUI::get_contentColor_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_contentColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUI::set_contentColor_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DoWindow_Injected(int id, int instanceID, BNM::IL2CPP::Il2CppObject* clientRect, BNM::IL2CPP::Il2CppObject* func, BNM::IL2CPP::Il2CppObject* title, BNM::IL2CPP::Il2CppObject* style, BNM::IL2CPP::Il2CppObject* skin, bool forceRectOnLayout, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUI::Internal_DoWindow_Injected");
			return (T)__bnm__method__(id, instanceID, clientRect, func, title, style, skin, forceRectOnLayout, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DragWindow_Injected(BNM::IL2CPP::Il2CppObject* position) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUI::DragWindow_Injected");
			return (T)__bnm__method__(position);
		}
		
	};
}
