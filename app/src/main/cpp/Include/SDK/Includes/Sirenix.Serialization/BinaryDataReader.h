#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BinaryDataReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BinaryDataReader", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveFromByteMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveFromByteMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			static void set_PrimitiveFromByteMethods(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveFromByteMethods");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalBufferBackup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalBufferBackup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_internalBufferBackup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("internalBufferBackup");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T bufferEnd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_bufferEnd(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<Sirenix.Serialization.EntryType> */
			template <typename T = void* /*GENERICTYPE*/> T peekedEntryType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peekedEntryType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<Sirenix.Serialization.EntryType> */
			void set_peekedEntryType(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("peekedEntryType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.BinaryEntryType */
			template <typename T = BNM::Types::byte> T peekedBinaryEntryType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peekedBinaryEntryType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.BinaryEntryType */
			void set_peekedBinaryEntryType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("peekedBinaryEntryType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T peekedEntryName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peekedEntryName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_peekedEntryName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("peekedEntryName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T types() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Type> */
			void set_types(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T PeekEntry(BNM::IL2CPP::Il2CppObject** name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekEntry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnterArray(BNM::IL2CPP::Il2CppObject** length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnterNode(BNM::IL2CPP::Il2CppObject** type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExitArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExitNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadPrimitiveArray(void** array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPrimitiveArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadBoolean(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadSByte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadByte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadChar(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadSingle(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadDouble(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDouble", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadDecimal(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDecimal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference(BNM::IL2CPP::Il2CppObject** guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guid);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadGuid(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadGuid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference_1(BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference_2(BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadNull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadNull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInternalReference(BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadString(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadStringValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadStringValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipStringValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipStringValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipPeekedEntryContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipPeekedEntryContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SkipBuffer(int amount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipBuffer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ReadTypeEntry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTypeEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkEntryContentConsumed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkEntryContentConsumed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T PeekEntry_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T ReadToNextEntry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToNextEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_1_Byte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_1_Byte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_1_SByte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_1_SByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_2_Int16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_2_Int16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_2_UInt16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_2_UInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_2_Char(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_2_Char", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_4_Int32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_4_Int32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_4_UInt32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_4_UInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_4_Float32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_4_Float32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_8_Int64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_8_Int64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_8_UInt64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_8_UInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_8_Float64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_8_Float64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_16_Decimal(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_16_Decimal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UNSAFE_Read_16_Guid(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UNSAFE_Read_16_Guid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasBufferData(int amount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasBufferData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadEntireStreamToBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEntireStreamToBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
