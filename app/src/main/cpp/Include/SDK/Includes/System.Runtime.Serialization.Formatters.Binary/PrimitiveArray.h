#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class PrimitiveArray : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "PrimitiveArray", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T code() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("code");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_code(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("code");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T booleanA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("booleanA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean[] */
						void set_booleanA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("booleanA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Char[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T charA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Char[] */
						void set_charA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("charA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Double[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T doubleA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doubleA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Double[] */
						void set_doubleA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("doubleA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int16[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T int16A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("int16A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int16[] */
						void set_int16A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("int16A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T int32A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("int32A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32[] */
						void set_int32A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("int32A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int64[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T int64A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("int64A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int64[] */
						void set_int64A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("int64A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.SByte[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T sbyteA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sbyteA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.SByte[] */
						void set_sbyteA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sbyteA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T singleA() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single[] */
						void set_singleA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("singleA");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.UInt16[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uint16A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uint16A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.UInt16[] */
						void set_uint16A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uint16A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.UInt32[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uint32A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uint32A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.UInt32[] */
						void set_uint32A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uint32A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.UInt64[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uint64A() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uint64A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.UInt64[] */
						void set_uint64A(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uint64A");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Init(int code, BNM::IL2CPP::Il2CppObject* array) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, array);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetValue(BNM::Structures::Mono::String* $value, int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index);
						}
						
					};
				}
			}
		}
	}
}
