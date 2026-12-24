#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class MemberInfoSerializationHolder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MemberInfoSerializationHolder", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_memberName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_memberName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_memberName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_memberName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.RuntimeType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_reflectedType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_reflectedType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.RuntimeType */
			void set_m_reflectedType(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_reflectedType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_signature() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_signature");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_signature(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_signature");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_signature2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_signature2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_signature2(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_signature2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T m_memberType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_memberType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MemberTypes */
			void set_m_memberType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_memberType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
			void set_m_info(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetSerializationInfo(BNM::IL2CPP::Il2CppObject* info, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* reflectedClass, BNM::Structures::Mono::String* signature, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializationInfo", 5);
				return __bnm__method__(info, name, reflectedClass, signature, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetSerializationInfo_1(BNM::IL2CPP::Il2CppObject* info, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* reflectedClass, BNM::Structures::Mono::String* signature, BNM::Structures::Mono::String* signature2, int type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genericArguments) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializationInfo", 7);
				return __bnm__method__(info, name, reflectedClass, signature, signature2, type, genericArguments);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			
		};
	}
}
