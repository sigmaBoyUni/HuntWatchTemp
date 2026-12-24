#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BaseFormatter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BaseFormatter`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			template <typename T = void*> static T OnSerializingCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSerializingCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			static void set_OnSerializingCallbacks(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("OnSerializingCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			template <typename T = void*> static T OnSerializedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSerializedCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			static void set_OnSerializedCallbacks(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("OnSerializedCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			template <typename T = void*> static T OnDeserializingCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDeserializingCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			static void set_OnDeserializingCallbacks(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("OnDeserializingCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			template <typename T = void*> static T OnDeserializedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDeserializedCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			static void set_OnDeserializedCallbacks(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("OnDeserializedCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsValueType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsValueType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ImplementsISerializationCallbackReceiver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsISerializationCallbackReceiver");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ImplementsISerializationCallbackReceiver(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsISerializationCallbackReceiver");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ImplementsIDeserializationCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsIDeserializationCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ImplementsIDeserializationCallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsIDeserializationCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ImplementsIObjectReference() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsIObjectReference");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ImplementsIObjectReference(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsIObjectReference");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T>[] */
			template <typename T = void*> static T GetCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* methods, BNM::MonoType* callbackAttribute, void* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbacks", 3);
				return __bnm__method__(methods, callbackAttribute, list);
			}
			/* @brief Orig Type: Sirenix.Serialization.BaseFormatter`1/SerializationCallback<T> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateCallback(BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCallback", 1);
				return __bnm__method__(info);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_SerializedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Serialization_IFormatter_Serialize(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IFormatter.Serialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Sirenix_Serialization_IFormatter_Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IFormatter.Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterReferenceID(void* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterReferenceID", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeOnDeserializingCallbacks(void* $value, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDeserializingCallbacks", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeOnDeserializingCallbacks_1(void* $value, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDeserializingCallbacks", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
