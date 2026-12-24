#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Text : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Text", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.FontData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.FontData */
			void set_m_FontData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Text() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Text(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextGenerator */
			void set_m_TextCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextCacheForLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextCacheForLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextGenerator */
			void set_m_TextCacheForLayout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextCacheForLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultText");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			static void set_s_DefaultText(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultText");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DisableFontTextureRebuiltCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisableFontTextureRebuiltCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DisableFontTextureRebuiltCallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisableFontTextureRebuiltCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIVertex[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TempVerts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TempVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIVertex[] */
			void set_m_TempVerts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TempVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cachedTextGenerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cachedTextGenerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.TextGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cachedTextGeneratorForLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cachedTextGeneratorForLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mainTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mainTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FontTextureChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FontTextureChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_text() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_supportRichText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportRichText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_supportRichText(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_supportRichText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_resizeTextForBestFit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resizeTextForBestFit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_resizeTextForBestFit(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resizeTextForBestFit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_resizeTextMinSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resizeTextMinSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_resizeTextMinSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resizeTextMinSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_resizeTextMaxSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resizeTextMaxSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_resizeTextMaxSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resizeTextMaxSize", 1);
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pixelsPerUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelsPerUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGeometry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignDefaultFont() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignDefaultFont", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignDefaultFontIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignDefaultFontIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.TextGenerationSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGenerationSettings(BNM::Structures::Unity::Vector2 extents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenerationSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extents);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetTextAnchorPivot(int anchor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextAnchorPivot", 1);
				return __bnm__method__(anchor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPopulateMesh(BNM::IL2CPP::Il2CppObject* toFill) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPopulateMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toFill);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_layoutPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
