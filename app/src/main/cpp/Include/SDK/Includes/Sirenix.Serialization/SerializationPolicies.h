#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationPolicies

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationPolicies", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T everythingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("everythingPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_everythingPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("everythingPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T unityPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unityPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_unityPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unityPolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T strictPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strictPolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ISerializationPolicy */
			static void set_strictPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("strictPolicy");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetByID(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetByID", 2);
				return __bnm__method__(name, policy);
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Everything() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Everything", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Unity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Unity", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Strict() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Strict", 0);
				return __bnm__method__();
			}
			
		};
	}
}
