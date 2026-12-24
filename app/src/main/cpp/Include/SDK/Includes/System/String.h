#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class String : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "String", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T StackallocIntBufferSizeLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StackallocIntBufferSizeLimit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_StackallocIntBufferSizeLimit(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StackallocIntBufferSizeLimit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PROBABILISTICMAP_BLOCK_INDEX_MASK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_BLOCK_INDEX_MASK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_PROBABILISTICMAP_BLOCK_INDEX_MASK(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_BLOCK_INDEX_MASK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PROBABILISTICMAP_BLOCK_INDEX_SHIFT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_BLOCK_INDEX_SHIFT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_PROBABILISTICMAP_BLOCK_INDEX_SHIFT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_BLOCK_INDEX_SHIFT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PROBABILISTICMAP_SIZE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_SIZE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_PROBABILISTICMAP_SIZE(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROBABILISTICMAP_SIZE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _stringLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stringLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__stringLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_stringLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T _firstChar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstChar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		void set__firstChar(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("_firstChar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Empty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Empty(System::String* value) {
			static BNM::Field<System::String*> __bnm__field__ = StaticClass().GetField("Empty");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EqualsHelper(System::String* strA, System::String* strB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EqualsHelper", 2);
			return __bnm__method__(strA, strB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CompareOrdinalHelper(System::String* strA, int indexA, int countA, System::String* strB, int indexB, int countB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinalHelper", 6);
			return __bnm__method__(strA, indexA, countA, strB, indexB, countB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CompareOrdinalHelper_1(System::String* strA, System::String* strB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinalHelper", 2);
			return __bnm__method__(strA, strB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare(System::String* strA, System::String* strB, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
			return __bnm__method__(strA, strB, ignoreCase);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_1(System::String* strA, System::String* strB, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
			return __bnm__method__(strA, strB, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_2(System::String* strA, System::String* strB, BNM::IL2CPP::Il2CppObject* culture, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 4);
			return __bnm__method__(strA, strB, culture, options);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_3(System::String* strA, System::String* strB, bool ignoreCase, BNM::IL2CPP::Il2CppObject* culture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 4);
			return __bnm__method__(strA, strB, ignoreCase, culture);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_4(System::String* strA, int indexA, System::String* strB, int indexB, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 5);
			return __bnm__method__(strA, indexA, strB, indexB, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_5(System::String* strA, int indexA, System::String* strB, int indexB, int length, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 6);
			return __bnm__method__(strA, indexA, strB, indexB, length, ignoreCase);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Compare_6(System::String* strA, int indexA, System::String* strB, int indexB, int length, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 6);
			return __bnm__method__(strA, indexA, strB, indexB, length, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CompareOrdinal(System::String* strA, System::String* strB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 2);
			return __bnm__method__(strA, strB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CompareOrdinal_1(void* /*GENERICTYPE*/ strA, void* /*GENERICTYPE*/ strB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 2);
			return __bnm__method__(strA, strB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CompareOrdinal_2(System::String* strA, int indexA, System::String* strB, int indexB, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 5);
			return __bnm__method__(strA, indexA, strB, indexB, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo_1(System::String* strB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strB);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndsWith(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndsWith_1(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndsWith_2(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_2(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Equals_3(System::String* a, System::String* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Equals_4(System::String* a, System::String* b, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 3);
			return __bnm__method__(a, b, comparisonType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::String* a, System::String* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::String* a, System::String* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLegacyNonRandomizedHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLegacyNonRandomizedHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartsWith(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartsWith_1(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckStringComparison(int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStringComparison", 1);
			return __bnm__method__(comparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FillStringChecked(System::String* dest, int destPos, System::String* src) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillStringChecked", 3);
			return __bnm__method__(dest, destPos, src);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat(BNM::IL2CPP::Il2CppObject* arg0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 1);
			return __bnm__method__(arg0);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_1(BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 2);
			return __bnm__method__(arg0, arg1);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_2(BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 3);
			return __bnm__method__(arg0, arg1, arg2);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 1);
			return __bnm__method__(args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_4(System::String* str0, System::String* str1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 2);
			return __bnm__method__(str0, str1);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_5(System::String* str0, System::String* str1, System::String* str2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 3);
			return __bnm__method__(str0, str1, str2);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_6(System::String* str0, System::String* str1, System::String* str2, System::String* str3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 4);
			return __bnm__method__(str0, str1, str2, str3);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Concat_7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 1);
			return __bnm__method__(values);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format(System::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 2);
			return __bnm__method__(format, arg0);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_1(System::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__(format, arg0, arg1);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_2(System::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 4);
			return __bnm__method__(format, arg0, arg1, arg2);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_3(System::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_4(BNM::IL2CPP::Il2CppObject* provider, System::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__(provider, format, arg0);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_5(BNM::IL2CPP::Il2CppObject* provider, System::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 4);
			return __bnm__method__(provider, format, arg0, arg1);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_6(BNM::IL2CPP::Il2CppObject* provider, System::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 5);
			return __bnm__method__(provider, format, arg0, arg1, arg2);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Format_7(BNM::IL2CPP::Il2CppObject* provider, System::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__(provider, format, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T FormatHelper(BNM::IL2CPP::Il2CppObject* provider, System::String* format, BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatHelper", 3);
			return __bnm__method__(provider, format, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Insert(int startIndex, System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Join(System::String* separator, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
			return __bnm__method__(separator, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Join_1(System::String* separator, void* /*GENERICTYPE*/ values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
			return __bnm__method__(separator, values);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Join_2(System::String* separator, void* /*GENERICTYPE*/ values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
			return __bnm__method__(separator, values);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Join_3(System::String* separator, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 4);
			return __bnm__method__(separator, $value, startIndex, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T JoinCore(void* /*POINTER*/ separator, int separatorLength, void* /*GENERICTYPE*/ values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinCore", 3);
			return __bnm__method__(separator, separatorLength, values);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T JoinCore_1(void* /*POINTER*/ separator, int separatorLength, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinCore", 5);
			return __bnm__method__(separator, separatorLength, $value, startIndex, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T PadLeft(int totalWidth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PadLeft", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalWidth);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T PadLeft_1(int totalWidth, char paddingChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PadLeft", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalWidth, paddingChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T PadRight(int totalWidth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PadRight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalWidth);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T PadRight_1(int totalWidth, char paddingChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PadRight", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalWidth, paddingChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Remove(int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Remove_1(int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Replace(char oldChar, char newChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldChar, newChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Replace_1(System::String* oldValue, System::String* newValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldValue, newValue);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ReplaceHelper(int oldValueLength, System::String* newValue, void* /*GENERICTYPE*/ indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceHelper", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldValueLength, newValue, indices);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split(char separator, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separator, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, count);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separator, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SplitInternal(void* /*GENERICTYPE*/ separators, int count, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separators, count, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Split_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separator, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SplitInternal_1(System::String* separator, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separators, int count, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitInternal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, separators, count, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SplitInternal_2(System::String* separator, int count, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, count, options);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SplitKeepEmptyEntries(void* /*GENERICTYPE*/ sepList, void* /*GENERICTYPE*/ lengthList, int defaultLength, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitKeepEmptyEntries", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sepList, lengthList, defaultLength, count);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SplitOmitEmptyEntries(void* /*GENERICTYPE*/ sepList, void* /*GENERICTYPE*/ lengthList, int defaultLength, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitOmitEmptyEntries", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sepList, lengthList, defaultLength, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MakeSeparatorList(void* /*GENERICTYPE*/ separators, BNM::IL2CPP::Il2CppObject* sepListBuilder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSeparatorList", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separators, sepListBuilder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MakeSeparatorList_1(System::String* separator, BNM::IL2CPP::Il2CppObject* sepListBuilder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSeparatorList", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separator, sepListBuilder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MakeSeparatorList_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* separators, BNM::IL2CPP::Il2CppObject* sepListBuilder, BNM::IL2CPP::Il2CppObject* lengthListBuilder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSeparatorList", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](separators, sepListBuilder, lengthListBuilder);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Substring(int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Substring", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Substring_1(int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Substring", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T InternalSubString(int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSubString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToLower() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLower", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToLower_1(BNM::IL2CPP::Il2CppObject* culture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLower", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToLowerInvariant() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerInvariant", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToUpper() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpper", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToUpper_1(BNM::IL2CPP::Il2CppObject* culture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToUpperInvariant() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperInvariant", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Trim() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Trim_1(char trimChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Trim_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* trimChars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChars);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimStart_1(char trimChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimStart", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimStart_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* trimChars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimStart", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChars);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimEnd_1(char trimChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEnd", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimEnd_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* trimChars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEnd", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChars);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimWhiteSpaceHelper(int trimType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimWhiteSpaceHelper", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T TrimHelper(void* /*POINTER*/ trimChars, int trimCharsLength, int trimType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimHelper", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trimChars, trimCharsLength, trimType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateTrimmedString(int start, int end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTrimmedString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains_1(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains_2(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_1(char $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_2(char $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfAny(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfAny_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfAny_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfAny_3(char value1, char value2, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](value1, value2, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfAny_4(char value1, char value2, char value3, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](value1, value2, value3, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfCharArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeProbabilisticMap(void* /*POINTER*/ charMap, void* /*GENERICTYPE*/ anyOf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeProbabilisticMap", 2);
			return __bnm__method__(charMap, anyOf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ArrayContains(char searchChar, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayContains", 2);
			return __bnm__method__(searchChar, anyOf);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsCharBitSet(void* /*POINTER*/ charMap, BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCharBitSet", 2);
			return __bnm__method__(charMap, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCharBit(void* /*POINTER*/ charMap, BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCharBit", 2);
			return __bnm__method__(charMap, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_3(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_4(System::String* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_5(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_6(System::String* $value, int startIndex, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf_7(System::String* $value, int startIndex, int count, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_1(char $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_2(char $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfAny(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfAny", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfAny_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfAny", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfAny_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfAny", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* anyOf, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfCharArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anyOf, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_3(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_4(System::String* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_5(System::String* $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, comparisonType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOf_6(System::String* $value, int startIndex, int count, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count, comparisonType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 3);
			return __bnm__method__($value, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_2(void* /*POINTER*/ ptr, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 3);
			return __bnm__method__(ptr, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_3(void* /*POINTER*/ $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 3);
			return __bnm__method__($value, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T CreateStringForSByteConstructor(void* /*POINTER*/ pb, int numBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStringForSByteConstructor", 2);
			return __bnm__method__(pb, numBytes);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_4(void* /*POINTER*/ $value, int startIndex, int length, BNM::IL2CPP::Il2CppObject* enc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 4);
			return __bnm__method__($value, startIndex, length, enc);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_5(char c, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 2);
			return __bnm__method__(c, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Ctor_6(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ctor", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Create(int length, void* state, void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
			return __bnm__method__(length, state, action);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T op_Implicit(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Copy(System::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(int sourceIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination, int destinationIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceIndex, destination, destinationIndex, count);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToCharArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCharArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsNullOrEmpty(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullOrEmpty", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsNullOrWhiteSpace(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullOrWhiteSpace", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char& */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRawStringData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawStringData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T CreateStringFromEncoding(void* /*POINTER*/ bytes, int byteLength, BNM::IL2CPP::Il2CppObject* encoding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStringFromEncoding", 3);
			return __bnm__method__(bytes, byteLength, encoding);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T CreateFromChar(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromChar", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T wstrcpy(void* /*POINTER*/ dmem, void* /*POINTER*/ smem, int charCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("wstrcpy", 3);
			return __bnm__method__(dmem, smem, charCount);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T ToString_1(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Char_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Char>.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T wcslen(void* /*POINTER*/ ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("wcslen", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> T GetTypeCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_IConvertible_ToBoolean(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToBoolean", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T System_IConvertible_ToChar(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToChar", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> T System_IConvertible_ToSByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToSByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T System_IConvertible_ToByte(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T System_IConvertible_ToInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T System_IConvertible_ToUInt16(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt16", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_IConvertible_ToInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T System_IConvertible_ToUInt32(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T System_IConvertible_ToInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T System_IConvertible_ToUInt64(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToUInt64", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T System_IConvertible_ToSingle(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToSingle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T System_IConvertible_ToDouble(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> T System_IConvertible_ToDecimal(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDecimal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IConvertible_ToDateTime(BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToDateTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IConvertible_ToType(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IConvertible.ToType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T Normalize(int normalizationForm) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normalizationForm);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Length() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfUnchecked(System::String* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfUnchecked", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOfUncheckedIgnoreCase(System::String* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfUncheckedIgnoreCase", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfUnchecked(System::String* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfUnchecked", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LastIndexOfUncheckedIgnoreCase(System::String* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfUncheckedIgnoreCase", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartsWithOrdinalUnchecked(System::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWithOrdinalUnchecked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T FastAllocateString(int length) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::String::FastAllocateString");
			return (T)__bnm__method__(length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T InternalIntern(System::String* str) {
			static auto __bnm__method__ = (T(*)(System::String*))BNM::GetExternMethod("System::String::InternalIntern");
			return (T)__bnm__method__(str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memset(void* /*POINTER*/ dest, int val, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memset", 3);
			return __bnm__method__(dest, val, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T bzero(void* /*POINTER*/ dest, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bzero", 2);
			return __bnm__method__(dest, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T bzero_aligned_1(void* /*POINTER*/ dest, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bzero_aligned_1", 2);
			return __bnm__method__(dest, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T bzero_aligned_2(void* /*POINTER*/ dest, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bzero_aligned_2", 2);
			return __bnm__method__(dest, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T bzero_aligned_4(void* /*POINTER*/ dest, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bzero_aligned_4", 2);
			return __bnm__method__(dest, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T bzero_aligned_8(void* /*POINTER*/ dest, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bzero_aligned_8", 2);
			return __bnm__method__(dest, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy_aligned_1(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy_aligned_1", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy_aligned_2(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy_aligned_2", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy_aligned_4(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy_aligned_4", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy_aligned_8(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy_aligned_8", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString(void* /*POINTER*/ $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_1(void* /*POINTER*/ $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* val, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_4(char c, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, count);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_5(void* /*POINTER*/ $value, int startIndex, int length, BNM::IL2CPP::Il2CppObject* enc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, length, enc);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> T CreateString_6(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> T get_Chars(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Chars", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = System::String*> static T Intern(System::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intern", 1);
			return __bnm__method__(str);
		}
		
	};
}
