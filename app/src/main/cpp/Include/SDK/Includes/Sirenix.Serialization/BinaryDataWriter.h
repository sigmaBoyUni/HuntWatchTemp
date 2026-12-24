#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BinaryDataWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BinaryDataWriter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveGetBytesMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveGetBytesMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			static void set_PrimitiveGetBytesMethods(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveGetBytesMethods");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveSizes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveSizes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			static void set_PrimitiveSizes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveSizes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T small_buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("small_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_small_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("small_buffer");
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
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T types() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Int32> */
			void set_types(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompressStringsTo8BitWhenPossible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompressStringsTo8BitWhenPossible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_CompressStringsTo8BitWhenPossible(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CompressStringsTo8BitWhenPossible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Action`2<Sirenix.Serialization.BinaryDataWriter,System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveArrayWriters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveArrayWriters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Action`2<Sirenix.Serialization.BinaryDataWriter,System.Object>> */
			static void set_PrimitiveArrayWriters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveArrayWriters");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginArrayNode(int64_t length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArrayNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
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
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndArrayNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndArrayNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndNode(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_byte(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_byte", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_sbyte(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_sbyte", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_bool(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_bool", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_char(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_char", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_short(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_short", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_int(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_int", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_long(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_long", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_ushort(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_ushort", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_uint(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_uint", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_ulong(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_ulong", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_decimal(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_decimal", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_float(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_float", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_double(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_double", 2);
				return __bnm__method__(writer, o);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePrimitiveArray_Guid(Sirenix::Serialization::BinaryDataWriter* writer, BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray_Guid", 2);
				return __bnm__method__(writer, o);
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
			template <typename T = void> T WriteGuid(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteGuid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, guid);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_1(BNM::Structures::Mono::String* name, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id);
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
			template <typename T = void> T WriteUInt16(BNM::Structures::Mono::String* name, BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt16", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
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
			template <typename T = void> T WriteType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteStringFast(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringFast", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushToStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushToStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_2_Char(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_2_Char", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_2_Int16(short $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_2_Int16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_2_UInt16(BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_2_UInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_4_Int32(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_4_Int32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_4_UInt32(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_4_UInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_4_Float32(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_4_Float32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_8_Int64(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_8_Int64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_8_UInt64(BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_8_UInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_8_Float64(double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_8_Float64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_16_Decimal(BNM::Types::decimal $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_16_Decimal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UNSAFE_WriteToBuffer_16_Guid(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_WriteToBuffer_16_Guid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureBufferSpace(int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureBufferSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](space);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryEnsureBufferSpace(int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnsureBufferSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](space);
			}
			
		};
	}
}
