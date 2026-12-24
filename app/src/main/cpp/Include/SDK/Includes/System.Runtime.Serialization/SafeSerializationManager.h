#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SafeSerializationManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SafeSerializationManager", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.IList`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T m_serializedStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IList`1<System.Object> */
				void set_m_serializedStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_serializedStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_savedSerializationInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_savedSerializationInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
				void set_m_savedSerializationInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_savedSerializationInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_realObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_realObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_realObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_realObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.RuntimeType */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_realType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_realType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.RuntimeType */
				void set_m_realType(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_realType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<System.Runtime.Serialization.SafeSerializationEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T SerializeObjectState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializeObjectState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Runtime.Serialization.SafeSerializationEventArgs> */
				void set_SerializeObjectState(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SerializeObjectState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T RealTypeSerializationName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RealTypeSerializationName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_RealTypeSerializationName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RealTypeSerializationName");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteSerialization(BNM::IL2CPP::Il2CppObject* serializedObject, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteSerialization", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializedObject, info, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteDeserialization(BNM::IL2CPP::Il2CppObject* deserializedObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteDeserialization", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deserializedObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Runtime_Serialization_IObjectReference_GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IObjectReference.GetRealObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				
			};
		}
	}
}
