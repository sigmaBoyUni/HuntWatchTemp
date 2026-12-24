#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class __BinaryParser : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "__BinaryParser", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectReader */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectReader() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectReader */
						void set_objectReader(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.IO.Stream */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T input() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.IO.Stream */
						void set_input(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("input");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T topId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_topId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("topId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T headerId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64 */
						void set_headerId(int64_t value) {
							static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("headerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectMapIdTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectMapIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						void set_objectMapIdTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectMapIdTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T assemIdToAssemblyTable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemIdToAssemblyTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						void set_assemIdToAssemblyTable(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("assemIdToAssemblyTable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T stack() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_stack(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stack");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						template <typename T = int> T expectedType() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectedType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						void set_expectedType(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("expectedType");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T expectedTypeInformation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectedTypeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_expectedTypeInformation(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("expectedTypeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ParseRecord */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PRS() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRS");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.ParseRecord */
						void set_PRS(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PRS");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssemblyInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T systemAssemblyInfo() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("systemAssemblyInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssemblyInfo */
						void set_systemAssemblyInfo(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("systemAssemblyInfo");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.IO.BinaryReader */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T dataReader() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.IO.BinaryReader */
						void set_dataReader(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dataReader");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Text.Encoding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T encoding() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoding");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Text.Encoding */
						static void set_encoding(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoding");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T opPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opPool");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.SerStack */
						void set_opPool(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("opPool");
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
						template <typename T = BNM::IL2CPP::Il2CppObject*> T bowm() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bowm");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMap */
						void set_bowm(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bowm");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMapTyped */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T bowmt() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bowmt");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectWithMapTyped */
						void set_bowmt(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bowmt");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectString */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T objectString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryObjectString */
						void set_objectString(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("objectString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryCrossAppDomainString */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T crossAppDomainString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crossAppDomainString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryCrossAppDomainString */
						void set_crossAppDomainString(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("crossAppDomainString");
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
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.MessageEnd */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T messageEnd() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messageEnd");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.MessageEnd */
						static void set_messageEnd(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("messageEnd");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryAssemblyInfo */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SystemAssemblyInfo() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SystemAssemblyInfo", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ObjectMapIdTable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectMapIdTable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.SizedArray */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AssemIdToAssemblyTable() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemIdToAssemblyTable", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ParseRecord */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_prs() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_prs", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Run() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadBegin() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBegin", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ReadBoolean() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Byte */
						template <typename T = BNM::Types::byte> T ReadByte() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Byte[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadBytes(int length) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBytes", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteA, int offset, int size) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBytes", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteA, offset, size);
						}
						/* @brief Orig Type: System.Char */
						template <typename T = char> T ReadChar() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Char[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadChars(int length) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChars", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
						}
						/* @brief Orig Type: System.Decimal */
						template <typename T = BNM::Types::decimal> T ReadDecimal() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDecimal", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T ReadSingle() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingle", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Double */
						template <typename T = double> T ReadDouble() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDouble", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int16 */
						template <typename T = short> T ReadInt16() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T ReadInt32() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int64 */
						template <typename T = int64_t> T ReadInt64() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt64", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.SByte */
						template <typename T = BNM::Types::sbyte> T ReadSByte() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSByte", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T ReadString() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.TimeSpan */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTimeSpan() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTimeSpan", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.DateTime */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadDateTime() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDateTime", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.UInt16 */
						template <typename T = BNM::Types::ushort> T ReadUInt16() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.UInt32 */
						template <typename T = BNM::Types::uint> T ReadUInt32() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.UInt64 */
						template <typename T = BNM::Types::ulong> T ReadUInt64() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadSerializationHeaderRecord() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSerializationHeaderRecord", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadAssembly(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAssembly", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObject() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObject", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadCrossAppDomainMap() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCrossAppDomainMap", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectWithMap(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectWithMap", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectWithMap_1(BNM::IL2CPP::Il2CppObject* record) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectWithMap", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectWithMapTyped(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectWithMapTyped", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectWithMapTyped_1(BNM::IL2CPP::Il2CppObject* record) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectWithMapTyped", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](record);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectString(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectString", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadMemberPrimitiveTyped() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMemberPrimitiveTyped", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadArray(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadArray", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadArrayAsBytes(BNM::IL2CPP::Il2CppObject* pr) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadArrayAsBytes", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pr);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadMemberPrimitiveUnTyped() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMemberPrimitiveUnTyped", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadMemberReference() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMemberReference", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadObjectNull(int binaryHeaderEnum) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectNull", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binaryHeaderEnum);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ReadMessageEnd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMessageEnd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValue(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.ObjectProgress */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOp() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOp", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PutOp(BNM::IL2CPP::Il2CppObject* op) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutOp", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op);
						}
						
					};
				}
			}
		}
	}
}
