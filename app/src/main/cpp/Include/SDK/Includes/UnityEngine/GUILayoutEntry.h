#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUILayoutEntry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUILayoutEntry", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T rect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_rect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T stretchWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stretchWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_stretchWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("stretchWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T stretchHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stretchHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_stretchHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("stretchHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T consideredForMargin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("consideredForMargin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_consideredForMargin(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("consideredForMargin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Style() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_Style(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
		template <typename T = int> static T indent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_indent(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indent");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_style() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_style", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_style(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_style", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginLeft() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginLeft", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginRight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginRight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginTop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginTop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginBottom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginBottom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginHorizontal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginHorizontal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_marginVertical() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_marginVertical", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHorizontal(float x, float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHorizontal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, width);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertical(float y, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertical", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y, height);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyStyleSettings(BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyOptions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyOptions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
