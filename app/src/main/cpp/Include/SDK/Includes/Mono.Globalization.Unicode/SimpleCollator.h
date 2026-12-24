#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class SimpleCollator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "SimpleCollator", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: Mono.Globalization.Unicode.SimpleCollator */
				template <typename T = Mono::Globalization::Unicode::SimpleCollator*> static T invariant() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariant");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.SimpleCollator */
				static void set_invariant(Mono::Globalization::Unicode::SimpleCollator* value) {
					static BNM::Field<Mono::Globalization::Unicode::SimpleCollator*> __bnm__field__ = StaticClass().GetField("invariant");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Globalization.TextInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T textInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Globalization.TextInfo */
				void set_textInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T cjkIndexer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkIndexer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				void set_cjkIndexer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cjkIndexer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Contraction[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T contractions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contractions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.Contraction[] */
				void set_contractions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("contractions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Level2Map[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T level2Maps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level2Maps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.Level2Map[] */
				void set_level2Maps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("level2Maps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T unsafeFlags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafeFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_unsafeFlags(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("unsafeFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T cjkCatTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkCatTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				void set_cjkCatTable(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkCatTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T cjkLv1Table() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkLv1Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				void set_cjkLv1Table(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkLv1Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte* */
				template <typename T = void* /*POINTER*/> T cjkLv2Table() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkLv2Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte* */
				void set_cjkLv2Table(void* /*POINTER*/ value) {
					static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("cjkLv2Table");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T cjkLv2Indexer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cjkLv2Indexer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				void set_cjkLv2Indexer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cjkLv2Indexer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lcid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lcid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lcid(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lcid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T frenchSort() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frenchSort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_frenchSort(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("frenchSort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCJKTable(BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* cjkIndexer, BNM::IL2CPP::Il2CppObject* catTable, BNM::IL2CPP::Il2CppObject* lv1Table, BNM::IL2CPP::Il2CppObject* lv2Indexer, BNM::IL2CPP::Il2CppObject* lv2Table) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCJKTable", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, cjkIndexer, catTable, lv1Table, lv2Indexer, lv2Table);
				}
				/* @brief Orig Type: System.Globalization.CultureInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNeutralCulture(BNM::IL2CPP::Il2CppObject* info) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNeutralCulture", 1);
					return __bnm__method__(info);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Category(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Category", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cp);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Level1(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Level1", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cp);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Level2(int cp, int ext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Level2", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cp, ext);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsHalfKana(int cp, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHalfKana", 2);
					return __bnm__method__(cp, opt);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Contraction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetContraction(BNM::Structures::Mono::String* s, int start, int end) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContraction", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, end);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Contraction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetContraction_1(BNM::Structures::Mono::String* s, int start, int end, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clist) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContraction", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, end, clist);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Contraction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTailContraction(BNM::Structures::Mono::String* s, int start, int end) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTailContraction", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, end);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.Contraction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTailContraction_1(BNM::Structures::Mono::String* s, int start, int end, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clist) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTailContraction", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, end, clist);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FilterOptions(int i, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterOptions", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, opt);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.SimpleCollator/ExtenderType */
				template <typename T = int> T GetExtenderType(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenderType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ToDashTypeValue(int ext, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDashTypeValue", 2);
					return __bnm__method__(ext, opt);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FilterExtender(int i, int ext, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterExtender", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, ext, opt);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsIgnorable(int i, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIgnorable", 2);
					return __bnm__method__(i, opt);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSafe(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSafe", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Globalization.SortKey */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSortKey(BNM::Structures::Mono::String* s, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, options);
				}
				/* @brief Orig Type: System.Globalization.SortKey */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSortKey_1(BNM::Structures::Mono::String* s, int start, int length, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortKey", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, length, options);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetSortKey_2(BNM::Structures::Mono::String* s, int start, int end, BNM::IL2CPP::Il2CppObject* buf, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortKey", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, end, buf, opt);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FillSortKeyRaw(int i, int ext, BNM::IL2CPP::Il2CppObject* buf, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSortKeyRaw", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, ext, buf, opt);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FillSurrogateSortKeyRaw(int i, BNM::IL2CPP::Il2CppObject* buf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSurrogateSortKeyRaw", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, buf);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Globalization_ISimpleCollator_Compare(BNM::Structures::Mono::String* s1, int idx1, int len1, BNM::Structures::Mono::String* s2, int idx2, int len2, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Globalization.ISimpleCollator.Compare", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, idx1, len1, s2, idx2, len2, options);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Compare(BNM::Structures::Mono::String* s1, int idx1, int len1, BNM::Structures::Mono::String* s2, int idx2, int len2, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, idx1, len1, s2, idx2, len2, options);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearBuffer(void* /*POINTER*/ buffer, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBuffer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, size);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CompareInternal(BNM::Structures::Mono::String* s1, int idx1, int len1, BNM::Structures::Mono::String* s2, int idx2, int len2, BNM::IL2CPP::Il2CppObject** targetConsumed, BNM::IL2CPP::Il2CppObject** sourceConsumed, bool skipHeadingExtenders, bool immediateBreakup, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareInternal", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, idx1, len1, s2, idx2, len2, targetConsumed, sourceConsumed, skipHeadingExtenders, immediateBreakup, ctx);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CompareFlagPair(bool b1, bool b2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareFlagPair", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b1, b2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPrefix(BNM::Structures::Mono::String* src, BNM::Structures::Mono::String* target, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, target, opt);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPrefix_1(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPrefix_2(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, bool skipHeadingExtenders, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, skipHeadingExtenders, ctx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSuffix(BNM::Structures::Mono::String* src, BNM::Structures::Mono::String* target, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuffix", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, target, opt);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSuffix_1(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuffix", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T QuickIndexOf(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, BNM::IL2CPP::Il2CppObject** testWasUnable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuickIndexOf", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, testWasUnable);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOfOrdinal(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfOrdinal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOfOrdinal_1(BNM::Structures::Mono::String* s, char target, int start, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfOrdinal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOfSortKey(BNM::Structures::Mono::String* s, int start, int length, void* /*POINTER*/ sortkey, char target, int ti, bool noLv4, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfSortKey", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, length, sortkey, target, ti, noLv4, ctx);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf_1(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, void* /*POINTER*/ targetSortKey, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, targetSortKey, ctx);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LastIndexOf(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, int opt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, opt);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LastIndexOfOrdinal(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfOrdinal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LastIndexOfSortKey(BNM::Structures::Mono::String* s, int start, int orgStart, int length, void* /*POINTER*/ sortkey, int ti, bool noLv4, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfSortKey", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, start, orgStart, length, sortkey, ti, noLv4, ctx);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LastIndexOf_1(BNM::Structures::Mono::String* s, BNM::Structures::Mono::String* target, int start, int length, void* /*POINTER*/ targetSortKey, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, target, start, length, targetSortKey, ctx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchesForward(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* idx, int end, int ti, void* /*POINTER*/ sortkey, bool noLv4, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesForward", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, idx, end, ti, sortkey, noLv4, ctx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchesForwardCore(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* idx, int end, int ti, void* /*POINTER*/ sortkey, bool noLv4, int ext, BNM::IL2CPP::Il2CppObject* ct, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesForwardCore", 9);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, idx, end, ti, sortkey, noLv4, ext, ct, ctx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchesPrimitive(int opt, void* /*POINTER*/ source, int si, int ext, void* /*POINTER*/ target, int ti, bool noLv4) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesPrimitive", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opt, source, si, ext, target, ti, noLv4);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchesBackward(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* idx, int end, int orgStart, int ti, void* /*POINTER*/ sortkey, bool noLv4, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesBackward", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, idx, end, orgStart, ti, sortkey, noLv4, ctx);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchesBackwardCore(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* idx, int end, int orgStart, int ti, void* /*POINTER*/ sortkey, bool noLv4, int ext, BNM::IL2CPP::Il2CppObject* ct, BNM::IL2CPP::Il2CppObject* ctx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesBackwardCore", 10);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, idx, end, orgStart, ti, sortkey, noLv4, ext, ct, ctx);
				}
				
			};
		}
	}
}
