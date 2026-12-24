#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class StringBuilder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "StringBuilder", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ChunkChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChunkChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_m_ChunkChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ChunkChars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T m_ChunkPrevious() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChunkPrevious");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_m_ChunkPrevious(System::Text::StringBuilder* value) {
				static BNM::Field<System::Text::StringBuilder*> __bnm__field__ = StaticClass().GetField("m_ChunkPrevious");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ChunkLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChunkLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ChunkLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChunkLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ChunkOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChunkOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ChunkOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ChunkOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxCapacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxCapacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxCapacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxCapacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultCapacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCapacity");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultCapacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCapacity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CapacityField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CapacityField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CapacityField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CapacityField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MaxCapacityField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxCapacityField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MaxCapacityField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MaxCapacityField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T StringValueField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StringValueField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_StringValueField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StringValueField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ThreadIDField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThreadIDField");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ThreadIDField(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ThreadIDField");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxChunkSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxChunkSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxChunkSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxChunkSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IndexLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IndexLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IndexLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IndexLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WidthLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WidthLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WidthLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WidthLimit");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Capacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Capacity(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxCapacity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxCapacity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_1(int startIndex, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, length);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Length(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Length", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_Chars(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Chars", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Chars(int index, char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Chars", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append(char $value, int repeatCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, repeatCount);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, int charCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, charCount);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_2(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendHelper(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendHelper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_3(BNM::Structures::Mono::String* $value, int startIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_4(System::Text::StringBuilder* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendCore(System::Text::StringBuilder* $value, int startIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendCore", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, startIndex, count);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendLine_1(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(int sourceIndex, void* /*GENERICTYPE*/ destination, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceIndex, destination, count);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Remove(int startIndex, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, length);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_5(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_6(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_7(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_8(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_9(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_10(double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_11(BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_12(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendSpanFormattable(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendSpanFormattable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_13(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_14(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_15(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Insert(int index, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Insert_1(int index, char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormat(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormat", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormat_1(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormat", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0, arg1);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormat_2(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormat", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0, arg1, arg2);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormat_3(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormat", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, args);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormat_4(BNM::IL2CPP::Il2CppObject* provider, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormat", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, format, arg0);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatError", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T AppendFormatHelper(BNM::IL2CPP::Il2CppObject* provider, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFormatHelper", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, format, args);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Replace(BNM::Structures::Mono::String* oldValue, BNM::Structures::Mono::String* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldValue, newValue);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Replace_1(BNM::Structures::Mono::String* oldValue, BNM::Structures::Mono::String* newValue, int startIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Replace", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldValue, newValue, startIndex, count);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Append_16(void* /*POINTER*/ $value, int valueCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, valueCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert_2(int index, void* /*POINTER*/ $value, int valueCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value, valueCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReplaceAllInChunk(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* replacements, int replacementsCount, System::Text::StringBuilder* sourceChunk, int removeCount, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceAllInChunk", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](replacements, replacementsCount, sourceChunk, removeCount, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartsWith(System::Text::StringBuilder* chunk, int indexInChunk, int count, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, indexInChunk, count, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReplaceInPlaceAtChunk(BNM::IL2CPP::Il2CppObject* chunk, BNM::IL2CPP::Il2CppObject* indexInChunk, void* /*POINTER*/ $value, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceInPlaceAtChunk", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk, indexInChunk, $value, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadSafeCopy(void* /*POINTER*/ sourcePtr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination, int destinationIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadSafeCopy", 4);
				return __bnm__method__(sourcePtr, destination, destinationIndex, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadSafeCopy_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourceIndex, void* /*GENERICTYPE*/ destination, int destinationIndex, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadSafeCopy", 5);
				return __bnm__method__(source, sourceIndex, destination, destinationIndex, count);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T FindChunkForIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindChunkForIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Span`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> T get_RemainingCurrentChunk() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemainingCurrentChunk", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = System::Text::StringBuilder*> T Next(System::Text::StringBuilder* chunk) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Next", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunk);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExpandByABlock(int minBlockCharCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandByABlock", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minBlockCharCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeRoom(int index, int count, BNM::IL2CPP::Il2CppObject** chunk, BNM::IL2CPP::Il2CppObject** indexInChunk, bool doNotMoveFollowingChars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeRoom", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count, chunk, indexInChunk, doNotMoveFollowingChars);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove_1(int startIndex, int count, BNM::IL2CPP::Il2CppObject** chunk, BNM::IL2CPP::Il2CppObject** indexInChunk) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, count, chunk, indexInChunk);
			}
			
		};
	}
}
