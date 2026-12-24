#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SerializationEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationEvents", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> T _onSerializingMethods() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onSerializingMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				void set__onSerializingMethods(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onSerializingMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> T _onSerializedMethods() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onSerializedMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				void set__onSerializedMethods(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onSerializedMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> T _onDeserializingMethods() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDeserializingMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				void set__onDeserializingMethods(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onDeserializingMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> T _onDeserializedMethods() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDeserializedMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				void set__onDeserializedMethods(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onDeserializedMethods");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.MethodInfo> */
				template <typename T = void* /*GENERICTYPE*/> T GetMethodsWithAttribute(BNM::MonoType* attribute, BNM::MonoType* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodsWithAttribute", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attribute, t);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasOnSerializingEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasOnSerializingEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeOnSerializing(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnSerializing", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeOnDeserializing(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDeserializing", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeOnDeserialized(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDeserialized", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, context);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddOnSerialized(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* handler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOnSerialized", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, handler);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddOnDeserialized(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* handler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOnDeserialized", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, handler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeOnDelegate(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* context, void* /*GENERICTYPE*/ methods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnDelegate", 3);
					return __bnm__method__(obj, context, methods);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddOnDelegate(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* handler, void* /*GENERICTYPE*/ methods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOnDelegate", 3);
					return __bnm__method__(obj, handler, methods);
				}
				
			};
		}
	}
}
