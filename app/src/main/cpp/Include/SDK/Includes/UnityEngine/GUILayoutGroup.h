#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUILayoutGroup : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUILayoutGroup", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GUILayoutEntry> */
		template <typename T = void* /*GENERICTYPE*/> T entries() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GUILayoutEntry> */
		void set_entries(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("entries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isVertical() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isVertical");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isVertical(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isVertical");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resetCoords() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetCoords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resetCoords(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetCoords");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T spacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_spacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("spacing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T sameSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sameSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_sameSize(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sameSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isWindow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isWindow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isWindow(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isWindow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T windowID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_windowID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("windowID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Cursor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cursor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Cursor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Cursor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_StretchableCountX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StretchableCountX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_StretchableCountX(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StretchableCountX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_StretchableCountY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StretchableCountY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_StretchableCountY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StretchableCountY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_UserSpecifiedWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UserSpecifiedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_UserSpecifiedWidth(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UserSpecifiedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_UserSpecifiedHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UserSpecifiedHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_UserSpecifiedHeight(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UserSpecifiedHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ChildMinWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildMinWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ChildMinWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ChildMinWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ChildMaxWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildMaxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ChildMaxWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ChildMaxWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ChildMinHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ChildMinHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ChildMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ChildMaxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ChildMaxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ChildMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MarginLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MarginLeft(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MarginLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MarginRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MarginRight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MarginRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MarginTop() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginTop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MarginTop(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MarginTop");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MarginBottom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarginBottom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MarginBottom(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MarginBottom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutEntry */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T none() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("none");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUILayoutEntry */
		static void set_none(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("none");
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyOptions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyOptions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyStyleSettings(BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetCursor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCursor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GUILayoutEntry */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNext", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetLast() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLast", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHorizontal(float x, float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHorizontal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, width);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVertical(float y, float height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVertical", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y, height);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
