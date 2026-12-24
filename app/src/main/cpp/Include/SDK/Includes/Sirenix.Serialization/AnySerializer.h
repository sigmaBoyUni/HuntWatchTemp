#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class AnySerializer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "AnySerializer", BNM::Image("Sirenix.Serialization.dll"));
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
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T SerializedType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializedType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_SerializedType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("SerializedType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEnum() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsEnum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsEnum(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsEnum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsValueType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsValueType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MayBeBoxedValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MayBeBoxedValueType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_MayBeBoxedValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("MayBeBoxedValueType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsAbstract() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsAbstract");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsAbstract(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsAbstract");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsNullable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsNullable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsNullable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsNullable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AllowDeserializeInvalidData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AllowDeserializeInvalidData(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowDeserializeInvalidData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter */
			void set_UnityPolicyFormatter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnityPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StrictPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrictPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter */
			void set_StrictPolicyFormatter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StrictPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EverythingPolicyFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EverythingPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter */
			void set_EverythingPolicyFormatter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EverythingPolicyFormatter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			template <typename T = void* /*GENERICTYPE*/> T FormattersByPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormattersByPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			void set_FormattersByPolicy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FormattersByPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FormattersByPolicy_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormattersByPolicy_LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_FormattersByPolicy_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FormattersByPolicy_LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueWeak(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueWeak", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueWeak(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueWeak", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, writer);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseFormatter(BNM::IL2CPP::Il2CppObject* serializationPolicy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseFormatter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationPolicy);
			}
			
		};
	}
}
