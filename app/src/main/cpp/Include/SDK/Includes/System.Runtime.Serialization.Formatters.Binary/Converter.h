#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class Converter : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "Converter", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T primitiveTypeEnumLength() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primitiveTypeEnumLength");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_primitiveTypeEnumLength(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("primitiveTypeEnumLength");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T typeA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeA");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type[] */
						static void set_typeA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("typeA");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T arrayTypeA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arrayTypeA");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type[] */
						static void set_arrayTypeA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("arrayTypeA");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T valueA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueA");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String[] */
						static void set_valueA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("valueA");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.TypeCode[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T typeCodeA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeCodeA");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.TypeCode[] */
						static void set_typeCodeA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("typeCodeA");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T codeA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("codeA");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE[] */
						static void set_codeA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("codeA");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofISerializable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofISerializable");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofISerializable(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofISerializable");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofString");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofString(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofString");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofConverter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofConverter");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofConverter(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofConverter");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofBoolean() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofBoolean");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofBoolean(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofBoolean");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofByte() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofByte");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofByte(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofByte");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofChar() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofChar");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofChar(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofChar");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDecimal() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDecimal");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDecimal(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDecimal");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDouble() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDouble");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDouble(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDouble");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt16() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt16");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt16(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt16");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt32() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt32");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt32(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt32");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt64() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt64");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt64(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt64");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofSByte() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofSByte");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofSByte(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofSByte");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofSingle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofSingle");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofSingle(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofSingle");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofTimeSpan() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofTimeSpan");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofTimeSpan(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofTimeSpan");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDateTime() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDateTime");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDateTime(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDateTime");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt16() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt16");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt16(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt16");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt32() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt32");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt32(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt32");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt64() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt64");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt64(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt64");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofObject");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofObject(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofObject");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofSystemVoid() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofSystemVoid");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofSystemVoid(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofSystemVoid");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Reflection.Assembly */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T urtAssembly() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("urtAssembly");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Reflection.Assembly */
						static void set_urtAssembly(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("urtAssembly");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> static T urtAssemblyString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("urtAssemblyString");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						static void set_urtAssemblyString(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("urtAssemblyString");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofTypeArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofTypeArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofTypeArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofTypeArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofObjectArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofObjectArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofObjectArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofObjectArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofStringArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofStringArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofStringArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofStringArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofBooleanArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofBooleanArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofBooleanArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofBooleanArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofByteArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofByteArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofByteArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofByteArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofCharArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofCharArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofCharArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofCharArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDecimalArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDecimalArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDecimalArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDecimalArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDoubleArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDoubleArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDoubleArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDoubleArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt16Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt16Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt16Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt16Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt32Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt32Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt32Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt32Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofInt64Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofInt64Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofInt64Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofInt64Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofSByteArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofSByteArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofSByteArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofSByteArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofSingleArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofSingleArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofSingleArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofSingleArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofTimeSpanArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofTimeSpanArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofTimeSpanArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofTimeSpanArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofDateTimeArray() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofDateTimeArray");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofDateTimeArray(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofDateTimeArray");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt16Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt16Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt16Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt16Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt32Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt32Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt32Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt32Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofUInt64Array() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofUInt64Array");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofUInt64Array(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofUInt64Array");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T typeofMarshalByRefObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeofMarshalByRefObject");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Type */
						static void set_typeofMarshalByRefObject(BNM::MonoType* value) {
							static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("typeofMarshalByRefObject");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> static T ToCode(BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCode", 1);
							return __bnm__method__(type);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsWriteAsByteArray(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWriteAsByteArray", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T TypeLength(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeLength", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T ToArrayType(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArrayType", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T InitTypeA() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTypeA", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T InitArrayTypeA() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitArrayTypeA", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Type */
						template <typename T = BNM::MonoType*> static T ToType(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToType", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Array */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreatePrimitiveArray(int code, int length) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePrimitiveArray", 2);
							return __bnm__method__(code, length);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsPrimitiveArray(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** typeInformation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveArray", 2);
							return __bnm__method__(type, typeInformation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T InitValueA() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitValueA", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> static T ToComType(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToComType", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T InitTypeCodeA() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTypeCodeA", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.TypeCode */
						template <typename T = int> static T ToTypeCode(int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTypeCode", 1);
							return __bnm__method__(code);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T InitCodeA() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitCodeA", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> static T ToPrimitiveTypeEnum(int typeCode) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToPrimitiveTypeEnum", 1);
							return __bnm__method__(typeCode);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromString(BNM::Structures::Mono::String* $value, int code) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromString", 2);
							return __bnm__method__($value, code);
						}
						
					};
				}
			}
		}
	}
}
