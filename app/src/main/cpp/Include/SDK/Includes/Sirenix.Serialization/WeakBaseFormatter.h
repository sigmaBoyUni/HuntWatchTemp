#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class WeakBaseFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "WeakBaseFormatter", BNM::Image("Sirenix.Serialization.dll"));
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
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OnSerializingCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSerializingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			void set_OnSerializingCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OnSerializingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OnSerializedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSerializedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			void set_OnSerializedCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OnSerializedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OnDeserializingCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDeserializingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			void set_OnDeserializingCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OnDeserializingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T OnDeserializedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnDeserializedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			void set_OnDeserializedCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OnDeserializedCallbacks");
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
			template <typename T = bool> T ImplementsISerializationCallbackReceiver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsISerializationCallbackReceiver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ImplementsISerializationCallbackReceiver(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsISerializationCallbackReceiver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ImplementsIDeserializationCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsIDeserializationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ImplementsIDeserializationCallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsIDeserializationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ImplementsIObjectReference() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ImplementsIObjectReference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ImplementsIObjectReference(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ImplementsIObjectReference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T Sirenix_Serialization_IFormatter_get_SerializedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IFormatter.get_SerializedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCallbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* methods, BNM::MonoType* callbackAttribute, BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbacks", 3);
				return __bnm__method__(methods, callbackAttribute, list);
			}
			/* @brief Orig Type: Sirenix.Serialization.WeakBaseFormatter/SerializationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCallback(BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCallback", 1);
				return __bnm__method__(info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterReferenceID(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterReferenceID", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeOnDeserializingCallbacks(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDeserializingCallbacks", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
