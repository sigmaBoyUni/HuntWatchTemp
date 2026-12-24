#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ComplexTypeSerializer$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ComplexTypeSerializer`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ComplexTypeMayBeBoxedValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComplexTypeMayBeBoxedValueType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ComplexTypeMayBeBoxedValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ComplexTypeMayBeBoxedValueType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ComplexTypeIsAbstract() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComplexTypeIsAbstract");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ComplexTypeIsAbstract(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ComplexTypeIsAbstract");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ComplexTypeIsNullable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComplexTypeIsNullable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ComplexTypeIsNullable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ComplexTypeIsNullable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ComplexTypeIsValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComplexTypeIsValueType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ComplexTypeIsValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ComplexTypeIsValueType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TypeOf_T() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeOf_T");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_TypeOf_T(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("TypeOf_T");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AllowDeserializeInvalidDataForT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidDataForT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_AllowDeserializeInvalidDataForT(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidDataForT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> static T FormattersByPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormattersByPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter`1<T>> */
			static void set_FormattersByPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FormattersByPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormattersByPolicy_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormattersByPolicy_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_FormattersByPolicy_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FormattersByPolicy_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnityPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_UnityPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnityPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StrictPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrictPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_StrictPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StrictPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EverythingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EverythingPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_EverythingPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EverythingPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T UnityPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityPolicyFormatter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			static void set_UnityPolicyFormatter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnityPolicyFormatter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T StrictPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrictPolicyFormatter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			static void set_StrictPolicyFormatter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("StrictPolicyFormatter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T EverythingPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EverythingPolicyFormatter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			static void set_EverythingPolicyFormatter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EverythingPolicyFormatter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T ReadValue(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetBaseFormatter(BNM::IL2CPP::Il2CppObject* serializationPolicy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseFormatter", 1);
				return __bnm__method__(serializationPolicy);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValue(BNM::Structures::Mono::String* name, void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, writer);
			}
			
		};
	}
}
