#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class ConstructorInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "ConstructorInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ConstructorName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConstructorName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ConstructorName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ConstructorName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TypeConstructorName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeConstructorName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_TypeConstructorName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TypeConstructorName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke_1(int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invokeAttr, binder, parameters, culture);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality(System::Reflection::ConstructorInfo* left, System::Reflection::ConstructorInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::ConstructorInfo* left, System::Reflection::ConstructorInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			
		};
	}
}
