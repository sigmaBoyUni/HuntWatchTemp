#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIStyle : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIStyle", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Normal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Normal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_Normal(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Normal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Hover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Hover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_Hover(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Hover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Active() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Active");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_Active(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Active");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Focused() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Focused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_Focused(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Focused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_OnNormal(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnHover() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_OnHover(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnHover");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_OnActive(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnFocused() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnFocused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyleState */
		void set_m_OnFocused(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnFocused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Border() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Border");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectOffset */
		void set_m_Border(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Border");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectOffset */
		void set_m_Padding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Margin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Margin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectOffset */
		void set_m_Margin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Margin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Overflow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Overflow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectOffset */
		void set_m_Overflow(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Overflow");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_Name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_Name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T showKeyboardFocus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showKeyboardFocus");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_showKeyboardFocus(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showKeyboardFocus");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = UnityEngine::GUIStyle*> static T s_None() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_None");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		static void set_s_None(UnityEngine::GUIStyle* value) {
			static BNM::Field<UnityEngine::GUIStyle*> __bnm__field__ = StaticClass().GetField("s_None");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_rawName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_rawName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rawName(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GUIStyle::set_rawName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Font */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_font() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_font");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_font(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::set_font");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.ImagePosition */
		template <typename T = int> T get_imagePosition() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_imagePosition");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_alignment(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::set_alignment");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_wordWrap() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_wordWrap");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_wordWrap(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::set_wordWrap");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clipping(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::set_clipping");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fixedWidth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_fixedWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fixedHeight() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_fixedHeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_stretchWidth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_stretchWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_stretchWidth(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::set_stretchWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_stretchHeight() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::get_stretchHeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_stretchHeight(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::set_stretchHeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontSize(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::set_fontSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontStyle(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::set_fontStyle");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_richText(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::set_richText");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Internal_Create(UnityEngine::GUIStyle* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::GUIStyle*))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_Create");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Internal_Copy(UnityEngine::GUIStyle* self, UnityEngine::GUIStyle* other) {
			static auto __bnm__method__ = (T(*)(UnityEngine::GUIStyle*, UnityEngine::GUIStyle*))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_Copy");
			return (T)__bnm__method__(self, other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Destroy(BNM::Types::nuint self) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_Destroy");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetStyleStatePtr(int idx) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::GetStyleStatePtr");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, idx);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetRectOffsetPtr(int idx) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::GUIStyle::GetRectOffsetPtr");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, idx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AssignRectOffset(int idx, BNM::Types::nuint srcRectOffset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::GUIStyle::AssignRectOffset");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, idx, srcRectOffset);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Internal_GetLineHeight(BNM::Types::nuint target) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_GetLineHeight");
			return (T)__bnm__method__(target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_Draw(BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* content, bool isHover, bool isActive, bool on, bool hasKeyboardFocus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Draw", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenRect, content, isHover, isActive, on, hasKeyboardFocus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_Draw2(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int controlID, bool on) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Draw2", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, controlID, on);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T Internal_GetCursorPixelPosition(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int cursorStringIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetCursorPixelPosition", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, cursorStringIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Internal_GetCursorStringIndex(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::Structures::Unity::Vector2 cursorPixelPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetCursorStringIndex", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, cursorPixelPosition);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Internal_GetSelectedRenderedText(BNM::Structures::Unity::Rect localPosition, BNM::IL2CPP::Il2CppObject* mContent, int selectIndex, int cursorIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_GetSelectedRenderedText", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition, mContent, selectIndex, cursorIndex);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T Internal_CalcSize(BNM::IL2CPP::Il2CppObject* content) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CalcSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T Internal_CalcSizeWithConstraints(BNM::IL2CPP::Il2CppObject* content, BNM::Structures::Unity::Vector2 maxSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CalcSizeWithConstraints", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content, maxSize);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Internal_CalcHeight(BNM::IL2CPP::Il2CppObject* content, float width) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_CalcHeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, content, width);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T Internal_CalcMinMaxWidth(BNM::IL2CPP::Il2CppObject* content) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CalcMinMaxWidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMouseTooltip(BNM::Structures::Mono::String* tooltip, BNM::Structures::Unity::Rect screenRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMouseTooltip", 2);
			return __bnm__method__(tooltip, screenRect);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsTooltipActive(BNM::Structures::Mono::String* tooltip) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::GUIStyle::IsTooltipActive");
			return (T)__bnm__method__(tooltip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDefaultFont(BNM::IL2CPP::Il2CppObject* font) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::SetDefaultFont");
			return (T)__bnm__method__(font);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_name() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_name(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_normal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_normal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_border() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_border", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_margin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_margin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RectOffset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_padding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_padding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_padding(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_padding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_lineHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Draw(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, bool isHover, bool isActive, bool on, bool hasKeyboardFocus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, isHover, isActive, on, hasKeyboardFocus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Draw_1(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int controlID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, controlID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Draw_2(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int controlID, bool on, bool hover) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, controlID, on, hover);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Draw_3(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int controlId, bool isHover, bool isActive, bool on, bool hasKeyboardFocus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, controlId, isHover, isActive, on, hasKeyboardFocus);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = UnityEngine::GUIStyle*> static T op_Implicit(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = UnityEngine::GUIStyle*> static T get_none() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_none", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetCursorPixelPosition(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, int cursorStringIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorPixelPosition", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, cursorStringIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetCursorStringIndex(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* content, BNM::Structures::Unity::Vector2 cursorPixelPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorStringIndex", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, content, cursorPixelPosition);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T CalcSize(BNM::IL2CPP::Il2CppObject* content) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T CalcSizeWithConstraints(BNM::IL2CPP::Il2CppObject* content, BNM::Structures::Unity::Vector2 constraints) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcSizeWithConstraints", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content, constraints);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T CalcHeight(BNM::IL2CPP::Il2CppObject* content, float width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHeight", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content, width);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isHeightDependantOnWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHeightDependantOnWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcMinMaxWidth(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject** minWidth, BNM::IL2CPP::Il2CppObject** maxWidth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcMinMaxWidth", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content, minWidth, maxWidth);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_Draw_Injected(BNM::IL2CPP::Il2CppObject* screenRect, BNM::IL2CPP::Il2CppObject* content, bool isHover, bool isActive, bool on, bool hasKeyboardFocus) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool, bool, bool, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_Draw_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, screenRect, content, isHover, isActive, on, hasKeyboardFocus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_Draw2_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* content, int controlID, bool on) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, bool))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_Draw2_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, content, controlID, on);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_GetCursorPixelPosition_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* content, int cursorStringIndex, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_GetCursorPixelPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, content, cursorStringIndex, ret);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Internal_GetCursorStringIndex_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* cursorPixelPosition) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_GetCursorStringIndex_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, content, cursorPixelPosition);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Internal_GetSelectedRenderedText_Injected(BNM::IL2CPP::Il2CppObject* localPosition, BNM::IL2CPP::Il2CppObject* mContent, int selectIndex, int cursorIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_GetSelectedRenderedText_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, localPosition, mContent, selectIndex, cursorIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_CalcSize_Injected(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_CalcSize_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, content, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_CalcSizeWithConstraints_Injected(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* maxSize, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_CalcSizeWithConstraints_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, content, maxSize, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_CalcMinMaxWidth_Injected(BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIStyle::Internal_CalcMinMaxWidth_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, content, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMouseTooltip_Injected(BNM::Structures::Mono::String* tooltip, BNM::IL2CPP::Il2CppObject* screenRect) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyle::SetMouseTooltip_Injected");
			return (T)__bnm__method__(tooltip, screenRect);
		}
		
	};
}
