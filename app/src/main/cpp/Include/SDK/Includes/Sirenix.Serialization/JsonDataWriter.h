#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class JsonDataWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "JsonDataWriter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ByteToHexCharLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_ByteToHexCharLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ByteToHexCharLookup");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NEW_LINE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NEW_LINE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NEW_LINE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NEW_LINE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T justStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("justStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_justStarted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("justStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T forceNoSeparatorNextLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forceNoSeparatorNextLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_forceNoSeparatorNextLine(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("forceNoSeparatorNextLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			template <typename T = void* /*GENERICTYPE*/> T primitiveTypeWriters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primitiveTypeWriters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			void set_primitiveTypeWriters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primitiveTypeWriters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T seenTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seenTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			void set_seenTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("seenTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T bufferIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_bufferIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FormatAsReadable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormatAsReadable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_FormatAsReadable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FormatAsReadable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnableTypeOptimization() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableTypeOptimization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_EnableTypeOptimization(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableTypeOptimization");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkJustStarted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkJustStarted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushToStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushToStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginReferenceNode(BNM::Structures::Mono::String* name, BNM::MonoType* type, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReferenceNode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginStructNode(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginStructNode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndNode(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginArrayNode(int64_t length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArrayNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndArrayNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndArrayNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WritePrimitiveArray(void* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteBoolean(BNM::Structures::Mono::String* name, bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBoolean", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteByte(BNM::Structures::Mono::String* name, BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteChar(BNM::Structures::Mono::String* name, char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDecimal(BNM::Structures::Mono::String* name, BNM::Types::decimal $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDecimal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDouble(BNM::Structures::Mono::String* name, double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDouble", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt32(BNM::Structures::Mono::String* name, int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt32", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt64(BNM::Structures::Mono::String* name, int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt64", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteNull(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInternalReference(BNM::Structures::Mono::String* name, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteSByte(BNM::Structures::Mono::String* name, BNM::Types::sbyte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSByte", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt16(BNM::Structures::Mono::String* name, short $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteSingle(BNM::Structures::Mono::String* name, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteString(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteGuid(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteGuid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt32(BNM::Structures::Mono::String* name, BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt32", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt64(BNM::Structures::Mono::String* name, BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt64", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference(BNM::Structures::Mono::String* name, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_1(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, guid);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt16(BNM::Structures::Mono::String* name, BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt16", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareNewSerializationSession() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareNewSerializationSession", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetDataDump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataDump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEntry(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* contents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEntry", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, contents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteEntry_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* contents, char surroundContentsWith) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEntry", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, contents, surroundContentsWith);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteTypeEntry(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTypeEntry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartNewLine(bool noSeparator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNewLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](noSeparator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureBufferSpace(int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureBufferSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Buffer_WriteString_WithEscape(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Buffer_WriteString_WithEscape", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateByteToHexLookup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateByteToHexLookup", 0);
				return __bnm__method__();
			}
			
		};
	}
}
