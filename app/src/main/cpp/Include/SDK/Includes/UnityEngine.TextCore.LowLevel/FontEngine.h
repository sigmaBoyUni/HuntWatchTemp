#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			class FontEngine : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.LowLevel", "FontEngine", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.Glyph[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Glyphs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Glyphs");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Glyph[] */
				static void set_s_Glyphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Glyphs");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_GlyphIndexes_MarshallingArray_A() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlyphIndexes_MarshallingArray_A");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_s_GlyphIndexes_MarshallingArray_A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_GlyphIndexes_MarshallingArray_A");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphMarshallingStruct[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_GlyphMarshallingStruct_IN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlyphMarshallingStruct_IN");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.LowLevel.GlyphMarshallingStruct[] */
				static void set_s_GlyphMarshallingStruct_IN(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_GlyphMarshallingStruct_IN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphMarshallingStruct[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_GlyphMarshallingStruct_OUT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlyphMarshallingStruct_OUT");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.LowLevel.GlyphMarshallingStruct[] */
				static void set_s_GlyphMarshallingStruct_OUT(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_GlyphMarshallingStruct_OUT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.GlyphRect[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_FreeGlyphRects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FreeGlyphRects");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.GlyphRect[] */
				static void set_s_FreeGlyphRects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_FreeGlyphRects");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.GlyphRect[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_UsedGlyphRects() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UsedGlyphRects");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.GlyphRect[] */
				static void set_s_UsedGlyphRects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_UsedGlyphRects");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_PairAdjustmentRecords_MarshallingArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PairAdjustmentRecords_MarshallingArray");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord[] */
				static void set_s_PairAdjustmentRecords_MarshallingArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_PairAdjustmentRecords_MarshallingArray");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Glyph> */
				template <typename T = void* /*GENERICTYPE*/> static T s_GlyphLookupDictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlyphLookupDictionary");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt32,UnityEngine.TextCore.Glyph> */
				static void set_s_GlyphLookupDictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_GlyphLookupDictionary");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = int> static T InitializeFontEngine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFontEngine", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T InitializeFontEngine_Internal() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::InitializeFontEngine_Internal");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = int> static T LoadFontFace(BNM::Structures::Mono::String* filePath, int pointSize, int faceIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontFace", 3);
					return __bnm__method__(filePath, pointSize, faceIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LoadFontFace_With_Size_And_FaceIndex_Internal(BNM::Structures::Mono::String* filePath, int pointSize, int faceIndex) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int, int))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::LoadFontFace_With_Size_And_FaceIndex_Internal");
					return (T)__bnm__method__(filePath, pointSize, faceIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = int> static T LoadFontFace_1(BNM::IL2CPP::Il2CppObject* font, int pointSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontFace", 2);
					return __bnm__method__(font, pointSize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LoadFontFace_With_Size_FromFont_Internal(BNM::IL2CPP::Il2CppObject* font, int pointSize) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::LoadFontFace_With_Size_FromFont_Internal");
					return (T)__bnm__method__(font, pointSize);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = int> static T LoadFontFace_2(BNM::IL2CPP::Il2CppObject* font, int pointSize, int faceIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontFace", 3);
					return __bnm__method__(font, pointSize, faceIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal(BNM::IL2CPP::Il2CppObject* font, int pointSize, int faceIndex) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal");
					return (T)__bnm__method__(font, pointSize, faceIndex);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.FontEngineError */
				template <typename T = int> static T LoadFontFace_3(BNM::Structures::Mono::String* familyName, BNM::Structures::Mono::String* styleName, int pointSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontFace", 3);
					return __bnm__method__(familyName, styleName, pointSize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal(BNM::Structures::Mono::String* familyName, BNM::Structures::Mono::String* styleName, int pointSize) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal");
					return (T)__bnm__method__(familyName, styleName, pointSize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetSystemFontReference(BNM::Structures::Mono::String* familyName, BNM::Structures::Mono::String* styleName, BNM::IL2CPP::Il2CppObject** fontRef) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSystemFontReference", 3);
					return __bnm__method__(familyName, styleName, fontRef);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetSystemFontReference_Internal(BNM::Structures::Mono::String* familyName, BNM::Structures::Mono::String* styleName, BNM::IL2CPP::Il2CppObject** fontRef) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::TryGetSystemFontReference_Internal");
					return (T)__bnm__method__(familyName, styleName, fontRef);
				}
				/* @brief Orig Type: UnityEngine.TextCore.FaceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFaceInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFaceInfo", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetFaceInfo_Internal(BNM::IL2CPP::Il2CppObject* faceInfo) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::GetFaceInfo_Internal");
					return (T)__bnm__method__(faceInfo);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T GetGlyphIndex(BNM::Types::uint unicode) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::GetGlyphIndex");
					return (T)__bnm__method__(unicode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetGlyphWithUnicodeValue(BNM::Types::uint unicode, int flags, BNM::IL2CPP::Il2CppObject** glyph) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetGlyphWithUnicodeValue", 3);
					return __bnm__method__(unicode, flags, glyph);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetGlyphWithUnicodeValue_Internal(BNM::Types::uint unicode, int loadFlags, BNM::IL2CPP::Il2CppObject* glyphStruct) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::TryGetGlyphWithUnicodeValue_Internal");
					return (T)__bnm__method__(unicode, loadFlags, glyphStruct);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetGlyphWithIndexValue(BNM::Types::uint glyphIndex, int flags, BNM::IL2CPP::Il2CppObject** glyph) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetGlyphWithIndexValue", 3);
					return __bnm__method__(glyphIndex, flags, glyph);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetGlyphWithIndexValue_Internal(BNM::Types::uint glyphIndex, int loadFlags, BNM::IL2CPP::Il2CppObject* glyphStruct) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::TryGetGlyphWithIndexValue_Internal");
					return (T)__bnm__method__(glyphIndex, loadFlags, glyphStruct);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetTextureUploadMode(bool shouldUploadImmediately) {
					static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::SetTextureUploadMode");
					return (T)__bnm__method__(shouldUploadImmediately);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryAddGlyphToTexture(BNM::Types::uint glyphIndex, int padding, int packingMode, void* /*GENERICTYPE*/ freeGlyphRects, void* /*GENERICTYPE*/ usedGlyphRects, int renderMode, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject** glyph) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddGlyphToTexture", 8);
					return __bnm__method__(glyphIndex, padding, packingMode, freeGlyphRects, usedGlyphRects, renderMode, texture, glyph);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryAddGlyphToTexture_Internal(BNM::Types::uint glyphIndex, int padding, int packingMode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** freeGlyphRects, BNM::IL2CPP::Il2CppObject* freeGlyphRectCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** usedGlyphRects, BNM::IL2CPP::Il2CppObject* usedGlyphRectCount, int renderMode, BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject** glyph) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::TryAddGlyphToTexture_Internal");
					return (T)__bnm__method__(glyphIndex, padding, packingMode, freeGlyphRects, freeGlyphRectCount, usedGlyphRects, usedGlyphRectCount, renderMode, texture, glyph);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryAddGlyphsToTexture(void* /*GENERICTYPE*/ glyphIndexes, int padding, int packingMode, void* /*GENERICTYPE*/ freeGlyphRects, void* /*GENERICTYPE*/ usedGlyphRects, int renderMode, BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** glyphs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddGlyphsToTexture", 8);
					return __bnm__method__(glyphIndexes, padding, packingMode, freeGlyphRects, usedGlyphRects, renderMode, texture, glyphs);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryAddGlyphsToTexture_Internal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* glyphIndex, int padding, int packingMode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** freeGlyphRects, BNM::IL2CPP::Il2CppObject* freeGlyphRectCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** usedGlyphRects, BNM::IL2CPP::Il2CppObject* usedGlyphRectCount, int renderMode, BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** glyphs, BNM::IL2CPP::Il2CppObject* glyphCount) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::TryAddGlyphsToTexture_Internal");
					return (T)__bnm__method__(glyphIndex, padding, packingMode, freeGlyphRects, freeGlyphRectCount, usedGlyphRects, usedGlyphRectCount, renderMode, texture, glyphs, glyphCount);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetGlyphPairAdjustmentTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* glyphIndexes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlyphPairAdjustmentTable", 1);
					return __bnm__method__(glyphIndexes);
				}
				/* @brief Orig Type: UnityEngine.TextCore.LowLevel.GlyphPairAdjustmentRecord[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetGlyphPairAdjustmentRecords(void* /*GENERICTYPE*/ glyphIndexes, BNM::IL2CPP::Il2CppObject** recordCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlyphPairAdjustmentRecords", 2);
					return __bnm__method__(glyphIndexes, recordCount);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PopulatePairAdjustmentRecordMarshallingArray_from_KernTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* glyphIndexes, BNM::IL2CPP::Il2CppObject** recordCount) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::PopulatePairAdjustmentRecordMarshallingArray_from_KernTable");
					return (T)__bnm__method__(glyphIndexes, recordCount);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetPairAdjustmentRecordsFromMarshallingArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** glyphPairAdjustmentRecords) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::GetPairAdjustmentRecordsFromMarshallingArray");
					return (T)__bnm__method__(glyphPairAdjustmentRecords);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GenericListToMarshallingArray(void* srcList, void* dstArray) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericListToMarshallingArray", 2);
					return __bnm__method__(srcList, dstArray);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetMarshallingArraySize(void* marshallingArray, int recordCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMarshallingArraySize", 2);
					return __bnm__method__(marshallingArray, recordCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ResetAtlasTexture(BNM::IL2CPP::Il2CppObject* texture) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.TextCore.LowLevel::FontEngine::ResetAtlasTexture");
					return (T)__bnm__method__(texture);
				}
				
			};
		}
	}
}
