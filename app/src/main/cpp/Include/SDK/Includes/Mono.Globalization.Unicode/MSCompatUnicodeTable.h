#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class MSCompatUnicodeTable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "MSCompatUnicodeTable", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxExpansionLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxExpansionLength");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxExpansionLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxExpansionLength");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T ignorableFlags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ignorableFlags");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_ignorableFlags(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("ignorableFlags");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T categories() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("categories");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_categories(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("categories");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T level1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_level1(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("level1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T level2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_level2(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("level2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T level3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level3");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_level3(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("level3");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkCHScategory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkCHScategory");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkCHScategory(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkCHScategory");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkCHTcategory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkCHTcategory");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkCHTcategory(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkCHTcategory");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkJAcategory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkJAcategory");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkJAcategory(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkJAcategory");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkKOcategory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkKOcategory");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkKOcategory(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkKOcategory");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkCHSlv1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkCHSlv1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkCHSlv1(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkCHSlv1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkCHTlv1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkCHTlv1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkCHTlv1(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkCHTlv1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkJAlv1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkJAlv1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkJAlv1(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkJAlv1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkKOlv1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkKOlv1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkKOlv1(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkKOlv1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> static T cjkKOlv2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkKOlv2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				static void set_cjkKOlv2(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkKOlv2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tailoringArr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tailoringArr");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_tailoringArr(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tailoringArr");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.TailoringInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tailoringInfos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tailoringInfos");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.TailoringInfo[] */
				static void set_tailoringInfos(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tailoringInfos");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T forLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_forLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("forLock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T isReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReady");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_isReady(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isReady");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Globalization.Unicode.TailoringInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTailoringInfo(int lcid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTailoringInfo", 1);
					return __bnm__method__(lcid);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BuildTailoringTables(BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* contractions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* diacriticals) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTailoringTables", 4);
					return __bnm__method__(culture, t, contractions, diacriticals);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetCJKReferences(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* cjkIndexer, BNM::IL2CPP::Il2CppObject* catTable, BNM::IL2CPP::Il2CppObject* lv1Table, BNM::IL2CPP::Il2CppObject* lv2Indexer, BNM::IL2CPP::Il2CppObject* lv2Table) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCJKReferences", 6);
					return __bnm__method__(name, cjkIndexer, catTable, lv1Table, lv2Indexer, lv2Table);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Category(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Category", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Level1(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Level1", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Level2(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Level2", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Level3(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Level3", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsIgnorable(int cp, BNM::Types::byte flag) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIgnorable", 2);
					return __bnm__method__(cp, flag);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsIgnorableNonSpacing(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIgnorableNonSpacing", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ToKanaTypeInsensitive(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToKanaTypeInsensitive", 1);
					return __bnm__method__(i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ToWidthCompat(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWidthCompat", 1);
					return __bnm__method__(i);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasSpecialWeight(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSpecialWeight", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsHalfWidthKana(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHalfWidthKana", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsHiragana(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHiragana", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsJapaneseSmallLetter(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsJapaneseSmallLetter", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_IsReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReady", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetResource(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResource", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T UInt32FromBytePtr(void* /*POINTER*/ raw, BNM::Types::uint idx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt32FromBytePtr", 2);
					return __bnm__method__(raw, idx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillCJK(BNM::Structures::Mono::String* culture, BNM::IL2CPP::Il2CppObject* cjkIndexer, BNM::IL2CPP::Il2CppObject* catTable, BNM::IL2CPP::Il2CppObject* lv1Table, BNM::IL2CPP::Il2CppObject* lv2Indexer, BNM::IL2CPP::Il2CppObject* lv2Table) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCJK", 6);
					return __bnm__method__(culture, cjkIndexer, catTable, lv1Table, lv2Indexer, lv2Table);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FillCJKCore(BNM::Structures::Mono::String* culture, BNM::IL2CPP::Il2CppObject* cjkIndexer, BNM::IL2CPP::Il2CppObject* catTable, BNM::IL2CPP::Il2CppObject* lv1Table, BNM::IL2CPP::Il2CppObject* cjkLv2Indexer, BNM::IL2CPP::Il2CppObject* lv2Table) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillCJKCore", 6);
					return __bnm__method__(culture, cjkIndexer, catTable, lv1Table, cjkLv2Indexer, lv2Table);
				}
				
			};
		}
	}
}
