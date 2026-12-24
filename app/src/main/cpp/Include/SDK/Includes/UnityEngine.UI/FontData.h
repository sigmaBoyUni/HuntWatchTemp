#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class FontData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "FontData", BNM::Image("UnityEngine.UI.dll"));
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FontSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FontSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FontSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.FontStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontStyle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontStyle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.FontStyle */
			void set_m_FontStyle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontStyle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_BestFit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BestFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_BestFit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BestFit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MinSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MinSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MinSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextAnchor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Alignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Alignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextAnchor */
			void set_m_Alignment(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Alignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AlignByGeometry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AlignByGeometry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AlignByGeometry(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AlignByGeometry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_RichText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RichText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_RichText(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RichText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.HorizontalWrapMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HorizontalOverflow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.HorizontalWrapMode */
			void set_m_HorizontalOverflow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HorizontalOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.VerticalWrapMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VerticalOverflow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.VerticalWrapMode */
			void set_m_VerticalOverflow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VerticalOverflow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_LineSpacing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_LineSpacing(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.FontData */
			template <typename T = UnityEngine::UI::FontData*> static T get_defaultFontData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultFontData", 0);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_fontSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fontSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.FontStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontStyle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontStyle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fontStyle(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_bestFit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bestFit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bestFit(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bestFit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_minSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_minSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TextAnchor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_alignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_alignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_alignByGeometry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_alignByGeometry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_alignByGeometry(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_alignByGeometry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_richText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_richText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_richText(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_richText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.HorizontalWrapMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalOverflow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalOverflow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalOverflow(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalOverflow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.VerticalWrapMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalOverflow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalOverflow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalOverflow(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalOverflow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_lineSpacing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineSpacing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lineSpacing(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineSpacing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
