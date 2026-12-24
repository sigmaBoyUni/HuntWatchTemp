#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializableFormatter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializableFormatter`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Func`3<System.Runtime.Serialization.SerializationInfo,System.Runtime.Serialization.StreamingContext,T> */
			template <typename T = void* /*GENERICTYPE*/> static T ISerializableConstructor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ISerializableConstructor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`3<System.Runtime.Serialization.SerializationInfo,System.Runtime.Serialization.StreamingContext,T> */
			static void set_ISerializableConstructor(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ISerializableConstructor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ReflectionFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T ReflectionFormatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReflectionFormatter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ReflectionFormatter`1<T> */
			static void set_ReflectionFormatter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReflectionFormatter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadSerializationInfo(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSerializationInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteSerializationInfo(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSerializationInfo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, writer);
			}
			
		};
	}
}
