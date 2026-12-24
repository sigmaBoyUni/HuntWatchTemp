#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class CompareInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "CompareInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.CompareOptions */
			template <typename T = int> static T ValidIndexMaskOffFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidIndexMaskOffFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareOptions */
			static void set_ValidIndexMaskOffFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidIndexMaskOffFlags");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareOptions */
			template <typename T = int> static T ValidCompareMaskOffFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidCompareMaskOffFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareOptions */
			static void set_ValidCompareMaskOffFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidCompareMaskOffFlags");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareOptions */
			template <typename T = int> static T ValidHashCodeOfStringMaskOffFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidHashCodeOfStringMaskOffFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareOptions */
			static void set_ValidHashCodeOfStringMaskOffFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidHashCodeOfStringMaskOffFlags");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareOptions */
			template <typename T = int> static T ValidSortkeyCtorMaskOffFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidSortkeyCtorMaskOffFlags");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareOptions */
			static void set_ValidSortkeyCtorMaskOffFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidSortkeyCtorMaskOffFlags");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = System::Globalization::CompareInfo*> static T Invariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Invariant");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareInfo */
			static void set_Invariant(System::Globalization::CompareInfo* value) {
				static BNM::Field<System::Globalization::CompareInfo*> __bnm__field__ = StaticClass().GetField("Invariant");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _sortName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sortName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__sortName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_sortName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.SortVersion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SortVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.SortVersion */
			void set_m_SortVersion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SortVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T culture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("culture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_culture(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("culture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.ISimpleCollator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T collator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.ISimpleCollator */
			void set_collator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Globalization.ISimpleCollator> */
			template <typename T = void* /*GENERICTYPE*/> static T collators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Globalization.ISimpleCollator> */
			static void set_collators(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("collators");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T managedCollation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("managedCollation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_managedCollation(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("managedCollation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T managedCollationChecked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("managedCollationChecked");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_managedCollationChecked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("managedCollationChecked");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvariantIndexOf(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantIndexOf", 5);
				return __bnm__method__(source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvariantLastIndexOf(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantLastIndexOf", 5);
				return __bnm__method__(source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvariantFindString(void* /*POINTER*/ source, int sourceCount, void* /*POINTER*/ $value, int valueCount, bool ignoreCase, bool start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantFindString", 6);
				return __bnm__method__(source, sourceCount, $value, valueCount, ignoreCase, start);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T InvariantToUpper(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantToUpper", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Globalization.SortKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InvariantCreateSortKey(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantCreateSortKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = System::Globalization::CompareInfo*> static T GetCompareInfo(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompareInfo", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IDeserializationCallback.OnDeserialization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::Structures::Mono::String* string1, BNM::Structures::Mono::String* string2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare_1(BNM::Structures::Mono::String* string1, BNM::Structures::Mono::String* string2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare_2(void* /*GENERICTYPE*/ string1, BNM::Structures::Mono::String* string2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareOptionIgnoreCase(void* /*GENERICTYPE*/ string1, void* /*GENERICTYPE*/ string2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOptionIgnoreCase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare_3(BNM::Structures::Mono::String* string1, int offset1, int length1, BNM::Structures::Mono::String* string2, int offset2, int length2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, offset1, length1, string2, offset2, length2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareOrdinalIgnoreCase(BNM::Structures::Mono::String* strA, int indexA, int lengthA, BNM::Structures::Mono::String* strB, int indexB, int lengthB) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinalIgnoreCase", 6);
				return __bnm__method__(strA, indexA, lengthA, strB, indexB, lengthB);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareOrdinalIgnoreCase_1(void* /*GENERICTYPE*/ strA, void* /*GENERICTYPE*/ strB) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinalIgnoreCase", 2);
				return __bnm__method__(strA, strB);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPrefix(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* prefix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, prefix, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSuffix(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* suffix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuffix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, suffix, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSuffix_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ suffix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuffix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, suffix, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, $value, startIndex, count, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOfOrdinal(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfOrdinal", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LastIndexOf(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, $value, startIndex, count, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LastIndexOfOrdinal(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfOrdinal", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Globalization.SortKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSortKey(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetIgnoreCaseHash(BNM::Structures::Mono::String* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIgnoreCaseHash", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCodeOfString(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCodeOfString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode_1(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseManagedCollation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseManagedCollation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.ISimpleCollator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCollator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCollator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.SortKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSortKeyCore(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSortKeyCore", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T internal_index_switch(BNM::Structures::Mono::String* s1, int sindex, int count, BNM::Structures::Mono::String* s2, int opt, bool first) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_index_switch", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, sindex, count, s2, opt, first);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T internal_compare_switch(BNM::Structures::Mono::String* str1, int offset1, int length1, BNM::Structures::Mono::String* str2, int offset2, int length2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_compare_switch", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str1, offset1, length1, str2, offset2, length2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T internal_compare_managed(BNM::Structures::Mono::String* str1, int offset1, int length1, BNM::Structures::Mono::String* str2, int offset2, int length2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_compare_managed", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str1, offset1, length1, str2, offset2, length2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T internal_index_managed(BNM::Structures::Mono::String* s1, int sindex, int count, BNM::Structures::Mono::String* s2, int opt, bool first) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_index_managed", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s1, sindex, count, s2, opt, first);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T internal_compare_icall(void* /*POINTER*/ str1, int length1, void* /*POINTER*/ str2, int length2, int options) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, void* /*POINTER*/, int, int))BNM::GetExternMethod("System.Globalization::CompareInfo::internal_compare_icall");
				return (T)__bnm__method__(str1, length1, str2, length2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T internal_compare(BNM::Structures::Mono::String* str1, int offset1, int length1, BNM::Structures::Mono::String* str2, int offset2, int length2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_compare", 7);
				return __bnm__method__(str1, offset1, length1, str2, offset2, length2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T internal_index_icall(void* /*POINTER*/ source, int sindex, int count, void* /*POINTER*/ $value, int value_length, bool first) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, int, void* /*POINTER*/, int, bool))BNM::GetExternMethod("System.Globalization::CompareInfo::internal_index_icall");
				return (T)__bnm__method__(source, sindex, count, $value, value_length, first);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T internal_index(BNM::Structures::Mono::String* source, int sindex, int count, BNM::Structures::Mono::String* $value, bool first) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internal_index", 5);
				return __bnm__method__(source, sindex, count, $value, first);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitSort(BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitSort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareStringOrdinalIgnoreCase(void* /*POINTER*/ pString1, int length1, void* /*POINTER*/ pString2, int length2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStringOrdinalIgnoreCase", 4);
				return __bnm__method__(pString1, length1, pString2, length2);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IndexOfOrdinalCore(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfOrdinalCore", 5);
				return __bnm__method__(source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LastIndexOfOrdinalCore(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* $value, int startIndex, int count, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfOrdinalCore", 5);
				return __bnm__method__(source, $value, startIndex, count, ignoreCase);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LastIndexOfCore(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* target, int startIndex, int count, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfCore", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, target, startIndex, count, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOfCore(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* target, int startIndex, int count, int options, void* /*POINTER*/ matchLengthPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfCore", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, target, startIndex, count, options, matchLengthPtr);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareString(void* /*GENERICTYPE*/ string1, BNM::Structures::Mono::String* string2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareString_1(void* /*GENERICTYPE*/ string1, void* /*GENERICTYPE*/ string2, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, string2, options);
			}
			/* @brief Orig Type: System.Globalization.SortKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSortKey(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSortKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartsWith(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* prefix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, prefix, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EndsWith(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* suffix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, suffix, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EndsWith_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ suffix, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, suffix, options);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCodeOfStringCore(BNM::Structures::Mono::String* source, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCodeOfStringCore", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, options);
			}
			
		};
	}
}
