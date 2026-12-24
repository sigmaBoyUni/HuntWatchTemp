#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextGeneratorUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextGeneratorUtilities", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T largePositiveVector2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("largePositiveVector2");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				static void set_largePositiveVector2(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("largePositiveVector2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T largeNegativeVector2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("largeNegativeVector2");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				static void set_largeNegativeVector2(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("largeNegativeVector2");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Approximately(float a, float b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> static T HexCharsToColor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hexChars, int tagCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexCharsToColor", 2);
					return __bnm__method__(hexChars, tagCount);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> static T HexCharsToColor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hexChars, int startIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexCharsToColor", 3);
					return __bnm__method__(hexChars, startIndex, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HexToInt(char hex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToInt", 1);
					return __bnm__method__(hex);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ConvertToFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToFloat", 3);
					return __bnm__method__(chars, startIndex, length);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ConvertToFloat_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int startIndex, int length, BNM::IL2CPP::Il2CppObject** lastIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToFloat", 4);
					return __bnm__method__(chars, startIndex, length, lastIndex);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> static T PackUV(float x, float y, float scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PackUV", 3);
					return __bnm__method__(x, y, scale);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T StringToCharArray(BNM::Structures::Mono::String* sourceText, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* styleStack, BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToCharArray", 4);
					return __bnm__method__(sourceText, charBuffer, styleStack, generationSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ResizeInternalArray(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeInternalArray", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsTagName(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Mono::String* tag, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTagName", 3);
					return __bnm__method__(text, tag, index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsTagName_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, BNM::Structures::Mono::String* tag, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTagName", 3);
					return __bnm__method__(text, tag, index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ReplaceOpeningStyleTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceText, int srcIndex, BNM::IL2CPP::Il2CppObject** srcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex, BNM::IL2CPP::Il2CppObject* styleStack, BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceOpeningStyleTag", 7);
					return __bnm__method__(sourceText, srcIndex, srcOffset, charBuffer, writeIndex, styleStack, generationSettings);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ReplaceOpeningStyleTag_1(BNM::IL2CPP::Il2CppObject* sourceText, int srcIndex, BNM::IL2CPP::Il2CppObject** srcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex, BNM::IL2CPP::Il2CppObject* styleStack, BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceOpeningStyleTag", 7);
					return __bnm__method__(sourceText, srcIndex, srcOffset, charBuffer, writeIndex, styleStack, generationSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReplaceClosingStyleTag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* charBuffer, BNM::IL2CPP::Il2CppObject* writeIndex, BNM::IL2CPP::Il2CppObject* styleStack, BNM::IL2CPP::Il2CppObject* generationSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceClosingStyleTag", 4);
					return __bnm__method__(charBuffer, writeIndex, styleStack, generationSettings);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStyle(BNM::IL2CPP::Il2CppObject* generationSetting, int hashCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyle", 2);
					return __bnm__method__(generationSetting, hashCode);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetUtf32(BNM::Structures::Mono::String* text, int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtf32", 2);
					return __bnm__method__(text, i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetUtf16(BNM::Structures::Mono::String* text, int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtf16", 2);
					return __bnm__method__(text, i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTagHashCode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* text, int index, BNM::IL2CPP::Il2CppObject** closeIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTagHashCode", 3);
					return __bnm__method__(text, index, closeIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTagHashCode_1(BNM::IL2CPP::Il2CppObject* text, int index, BNM::IL2CPP::Il2CppObject** closeIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTagHashCode", 3);
					return __bnm__method__(text, index, closeIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillCharacterVertexBuffers(int i, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCharacterVertexBuffers", 3);
					return __bnm__method__(i, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillSpriteVertexBuffers(int i, BNM::IL2CPP::Il2CppObject* generationSettings, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSpriteVertexBuffers", 3);
					return __bnm__method__(i, generationSettings, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AdjustLineOffset(int startIndex, int endIndex, float offset, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustLineOffset", 4);
					return __bnm__method__(startIndex, endIndex, offset, textInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ResizeLineExtents(int size, BNM::IL2CPP::Il2CppObject* textInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResizeLineExtents", 2);
					return __bnm__method__(size, textInfo);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.FontStyles */
				template <typename T = int> static T LegacyStyleToNewStyle(int fontStyle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LegacyStyleToNewStyle", 1);
					return __bnm__method__(fontStyle);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextAlignment */
				template <typename T = int> static T LegacyAlignmentToNewAlignment(int anchor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LegacyAlignmentToNewAlignment", 1);
					return __bnm__method__(anchor);
				}
				
			};
		}
	}
}
