#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUISkin : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUISkin", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Font */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Font() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Font");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Font */
		void set_m_Font(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Font");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_box() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_box");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_box(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_box");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_button() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_button");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_button(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_button");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_toggle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_toggle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_toggle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_toggle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_label() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_label");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_label(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_label");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_textField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_textField(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_textField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_textArea() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_textArea(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_textArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_window() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_window");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_window(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_window");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalSlider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalSlider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalSlider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalSlider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalSliderThumb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalSliderThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalSliderThumb(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalSliderThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalSliderThumbExtent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalSliderThumbExtent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalSliderThumbExtent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalSliderThumbExtent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalSlider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalSlider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalSlider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalSlider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalSliderThumb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalSliderThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalSliderThumb(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalSliderThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalSliderThumbExtent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalSliderThumbExtent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalSliderThumbExtent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalSliderThumbExtent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SliderMixed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SliderMixed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_SliderMixed(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SliderMixed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalScrollbarThumb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalScrollbarThumb(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalScrollbarLeftButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarLeftButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalScrollbarLeftButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarLeftButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_horizontalScrollbarRightButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarRightButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_horizontalScrollbarRightButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_horizontalScrollbarRightButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalScrollbar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalScrollbar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalScrollbarThumb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalScrollbarThumb(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalScrollbarUpButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarUpButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalScrollbarUpButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarUpButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_verticalScrollbarDownButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarDownButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_verticalScrollbarDownButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_verticalScrollbarDownButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScrollView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_ScrollView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScrollView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CustomStyles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomStyles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle[] */
		void set_m_CustomStyles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CustomStyles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUISettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Settings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUISettings */
		void set_m_Settings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ms_Error() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ms_Error");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		static void set_ms_Error(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ms_Error");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GUIStyle> */
		template <typename T = void* /*GENERICTYPE*/> T m_Styles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Styles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.GUIStyle> */
		void set_m_Styles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Styles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUISkin/SkinChangedDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_SkinChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SkinChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUISkin/SkinChangedDelegate */
		static void set_m_SkinChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SkinChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUISkin */
		template <typename T = UnityEngine::GUISkin*> static T current() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUISkin */
		static void set_current(UnityEngine::GUISkin* value) {
			static BNM::Field<UnityEngine::GUISkin*> __bnm__field__ = StaticClass().GetField("current");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CleanupRoots() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupRoots", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Font */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_font() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_font", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_font(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_font", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_box() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_box", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_box(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_box", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_label() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_label", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_label(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_label", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textField(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textField", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textArea() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textArea", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textArea(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_button() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_button", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_button(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_button", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_toggle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_toggle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_toggle(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_toggle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_window() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_window", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_window(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_window", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalSlider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalSlider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalSlider(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalSlider", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalSliderThumb() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalSliderThumb", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalSliderThumb(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalSliderThumb", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalSliderThumbExtent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalSliderThumbExtent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalSliderThumbExtent(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalSliderThumbExtent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sliderMixed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sliderMixed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sliderMixed(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sliderMixed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalSlider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalSlider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalSlider(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalSlider", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalSliderThumb() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalSliderThumb", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalSliderThumb(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalSliderThumb", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalSliderThumbExtent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalSliderThumbExtent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalSliderThumbExtent(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalSliderThumbExtent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScrollbar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalScrollbar(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScrollbarThumb() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbarThumb", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalScrollbarThumb(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbarThumb", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScrollbarLeftButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbarLeftButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalScrollbarLeftButton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbarLeftButton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScrollbarRightButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbarRightButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_horizontalScrollbarRightButton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbarRightButton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScrollbar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalScrollbar(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScrollbarThumb() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbarThumb", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalScrollbarThumb(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbarThumb", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScrollbarUpButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbarUpButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalScrollbarUpButton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbarUpButton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScrollbarDownButton() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbarDownButton", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_verticalScrollbarDownButton(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbarDownButton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollView() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollView", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_scrollView(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollView", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_customStyles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_customStyles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_customStyles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_customStyles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUISettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_settings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_settings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_error() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_error", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildStyleCache() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildStyleCache", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyle(BNM::Structures::Mono::String* styleName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](styleName);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindStyle(BNM::Structures::Mono::String* styleName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](styleName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MakeCurrent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
