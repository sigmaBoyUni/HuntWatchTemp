#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class __BinaryWriter : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "__BinaryWriter", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.IO.Stream */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T sout() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sout");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.IO.Stream */
						void set_sout(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sout");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						template <typename T = int> T formatterTypeStyle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatterTypeStyle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						void set_formatterTypeStyle(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("formatterTypeStyle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Hashtable */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectMapTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectMapTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Hashtable */
						void set_objectMapTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectMapTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectWriter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectWriter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectWriter */
						void set_objectWriter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.IO.BinaryWriter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T dataWriter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.IO.BinaryWriter */
						void set_dataWriter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dataWriter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_nestedObjectCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nestedObjectCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_nestedObjectCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_nestedObjectCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T nullCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_nullCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nullCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryMethodCall */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryMethodCall() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryMethodCall");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryMethodCall */
						void set_binaryMethodCall(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryMethodCall");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryMethodReturn */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryMethodReturn() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryMethodReturn");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryMethodReturn */
						void set_binaryMethodReturn(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryMethodReturn");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObject */
						void set_binaryObject(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMap */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryObjectWithMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryObjectWithMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMap */
						void set_binaryObjectWithMap(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryObjectWithMap");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMapTyped */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryObjectWithMapTyped() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryObjectWithMapTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMapTyped */
						void set_binaryObjectWithMapTyped(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryObjectWithMapTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectString */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryObjectString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryObjectString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectString */
						void set_binaryObjectString(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryObjectString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryArray */
						void set_binaryArray(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryArray");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Byte[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T byteBuffer() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteBuffer");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Byte[] */
						void set_byteBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("byteBuffer");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T chunkSize() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunkSize");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_chunkSize(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chunkSize");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberPrimitiveUnTyped */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T memberPrimitiveUnTyped() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberPrimitiveUnTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberPrimitiveUnTyped */
						void set_memberPrimitiveUnTyped(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memberPrimitiveUnTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberPrimitiveTyped */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T memberPrimitiveTyped() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberPrimitiveTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberPrimitiveTyped */
						void set_memberPrimitiveTyped(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memberPrimitiveTyped");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectNull */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectNull() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectNull */
						void set_objectNull(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberReference */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T memberReference() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memberReference");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.MemberReference */
						void set_memberReference(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memberReference");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssembly */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binaryAssembly() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryAssembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssembly */
						void set_binaryAssembly(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binaryAssembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteBegin() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBegin", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteBoolean(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBoolean", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteByte(BNM::Types::byte $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteA, int offset, int size) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteA, offset, size);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteChar(char $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChar", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChars", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteDecimal(BNM::Types::decimal $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDecimal", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSingle(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingle", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteDouble(double $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDouble", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteInt16(short $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteInt32(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt32", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteInt64(int64_t $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt64", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSByte(BNM::Types::sbyte $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSByte", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteString(BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteString", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteTimeSpan(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTimeSpan", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteDateTime(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDateTime", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteUInt16(BNM::Types::ushort $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt16", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteUInt32(BNM::Types::uint $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt32", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteUInt64(BNM::Types::ulong $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt64", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteObjectEnd(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectEnd", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSerializationHeaderEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSerializationHeaderEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSerializationHeader(int topId, int headerId, int minorVersion, int majorVersion) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSerializationHeader", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](topId, headerId, minorVersion, majorVersion);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMethodCall() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMethodCall", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMethodReturn() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMethodReturn", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteObject(BNM::IL2CPP::Il2CppObject* nameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, int numMembers, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* memberObjectInfos) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObject", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameInfo, typeNameInfo, numMembers, memberNames, memberTypes, memberObjectInfos);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteObjectString(int objectId, BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectString", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectId, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteSingleArray(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* arrayNameInfo, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* arrayElemTypeNameInfo, int length, int lowerBound, BNM::IL2CPP::Il2CppObject* array) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingleArray", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, arrayNameInfo, objectInfo, arrayElemTypeNameInfo, length, lowerBound, array);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteArrayAsBytes(BNM::IL2CPP::Il2CppObject* array, int typeLength) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayAsBytes", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, typeLength);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteJaggedArray(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* arrayNameInfo, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* arrayElemTypeNameInfo, int length, int lowerBound) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteJaggedArray", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, arrayNameInfo, objectInfo, arrayElemTypeNameInfo, length, lowerBound);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteRectangleArray(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* arrayNameInfo, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* arrayElemTypeNameInfo, int rank, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengthA, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lowerBoundA) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRectangleArray", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, arrayNameInfo, objectInfo, arrayElemTypeNameInfo, rank, lengthA, lowerBoundA);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteObjectByteArray(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* arrayNameInfo, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::IL2CPP::Il2CppObject* arrayElemTypeNameInfo, int length, int lowerBound, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteA) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectByteArray", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, arrayNameInfo, objectInfo, arrayElemTypeNameInfo, length, lowerBound, byteA);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMember(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMember", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteNullMember(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteNullMember", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMemberObjectRef(BNM::IL2CPP::Il2CppObject* memberNameInfo, int idRef) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMemberObjectRef", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, idRef);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMemberNested(BNM::IL2CPP::Il2CppObject* memberNameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMemberNested", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteMemberString(BNM::IL2CPP::Il2CppObject* memberNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::Structures::Mono::String* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMemberString", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](memberNameInfo, typeNameInfo, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteItem(BNM::IL2CPP::Il2CppObject* itemNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteItem", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemNameInfo, typeNameInfo, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteNullItem(BNM::IL2CPP::Il2CppObject* itemNameInfo, BNM::IL2CPP::Il2CppObject* typeNameInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteNullItem", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemNameInfo, typeNameInfo);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteDelayedNullItem() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDelayedNullItem", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteItemEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteItemEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T InternalWriteItemNull() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWriteItemNull", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteItemObjectRef(BNM::IL2CPP::Il2CppObject* nameInfo, int idRef) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteItemObjectRef", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameInfo, idRef);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteAssembly(BNM::MonoType* type, BNM::Structures::Mono::String* assemblyString, int assemId, bool isNew) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAssembly", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, assemblyString, assemId, isNew);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T WriteValue(int code, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
						}
						
					};
				}
			}
		}
	}
}
