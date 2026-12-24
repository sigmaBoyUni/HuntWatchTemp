#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextGenerationSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextGenerationSettings", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T text() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_text(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T screenRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("screenRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				void set_screenRect(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("screenRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector4 */
				template <typename T = BNM::Structures::Unity::Vector4> T margins() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("margins");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector4 */
				void set_margins(BNM::Structures::Unity::Vector4 value) {
					static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("margins");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T scale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_scale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T fontAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontAsset */
				void set_fontAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fontAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T material() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_material(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T spriteAsset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.SpriteAsset */
				void set_spriteAsset(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("spriteAsset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyleSheet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T styleSheet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("styleSheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextStyleSheet */
				void set_styleSheet(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("styleSheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontStyles */
				template <typename T = int> T fontStyle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontStyle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.FontStyles */
				void set_fontStyle(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fontStyle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T textSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextSettings */
				void set_textSettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextAlignment */
				template <typename T = int> T textAlignment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textAlignment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextAlignment */
				void set_textAlignment(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("textAlignment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextOverflowMode */
				template <typename T = int> T overflowMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overflowMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextOverflowMode */
				void set_overflowMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("overflowMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T wordWrap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordWrap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_wordWrap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wordWrap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T wordWrappingRatio() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordWrappingRatio");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_wordWrappingRatio(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wordWrappingRatio");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T color() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("color");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_color(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("color");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextColorGradient */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T fontColorGradient() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontColorGradient");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextColorGradient */
				void set_fontColorGradient(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fontColorGradient");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T tintSprites() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tintSprites");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_tintSprites(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tintSprites");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T overrideRichTextColors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideRichTextColors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_overrideRichTextColors(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overrideRichTextColors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T fontSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_fontSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fontSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T autoSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_autoSize(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T fontSizeMin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontSizeMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_fontSizeMin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fontSizeMin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T fontSizeMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontSizeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_fontSizeMax(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fontSizeMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T enableKerning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableKerning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_enableKerning(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableKerning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T richText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("richText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_richText(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("richText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isRightToLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isRightToLeft(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T extraPadding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extraPadding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_extraPadding(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("extraPadding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T parseControlCharacters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parseControlCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_parseControlCharacters(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("parseControlCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T characterSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characterSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_characterSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("characterSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T wordSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_wordSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wordSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T lineSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_lineSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lineSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T paragraphSpacing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paragraphSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_paragraphSpacing(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("paragraphSpacing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T lineSpacingMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineSpacingMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_lineSpacingMax(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lineSpacingMax");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxVisibleCharacters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVisibleCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxVisibleCharacters(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxVisibleCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxVisibleWords() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVisibleWords");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxVisibleWords(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxVisibleWords");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxVisibleLines() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxVisibleLines");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxVisibleLines(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxVisibleLines");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T firstVisibleCharacter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstVisibleCharacter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_firstVisibleCharacter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("firstVisibleCharacter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useMaxVisibleDescender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useMaxVisibleDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useMaxVisibleDescender(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useMaxVisibleDescender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextFontWeight */
				template <typename T = int> T fontWeight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fontWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextFontWeight */
				void set_fontWeight(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fontWeight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T pageToDisplay() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pageToDisplay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_pageToDisplay(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pageToDisplay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextureMapping */
				template <typename T = int> T horizontalMapping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizontalMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextureMapping */
				void set_horizontalMapping(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("horizontalMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextureMapping */
				template <typename T = int> T verticalMapping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.TextureMapping */
				void set_verticalMapping(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("verticalMapping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T uvLineOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uvLineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_uvLineOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("uvLineOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.VertexSortingOrder */
				template <typename T = int> T geometrySortingOrder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("geometrySortingOrder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.VertexSortingOrder */
				void set_geometrySortingOrder(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("geometrySortingOrder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T inverseYAxis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inverseYAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_inverseYAxis(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inverseYAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T charWidthMaxAdj() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charWidthMaxAdj");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_charWidthMaxAdj(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("charWidthMaxAdj");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(UnityEngine::TextCore::Text::TextGenerationSettings* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
