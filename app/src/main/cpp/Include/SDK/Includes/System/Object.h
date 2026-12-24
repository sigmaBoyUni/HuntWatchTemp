#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Object
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Object", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(System::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Equals_1(System::Object* objA, System::Object* objB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__(objA, objB);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetType() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Object::GetType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = System::Object*> T MemberwiseClone() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Object::MemberwiseClone");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReferenceEquals(System::Object* objA, System::Object* objB) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReferenceEquals", 2);
			return __bnm__method__(objA, objB);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InternalGetHashCode(System::Object* o) {
			static auto __bnm__method__ = (T(*)(System::Object*))BNM::GetExternMethod("System::Object::InternalGetHashCode");
			return (T)__bnm__method__(o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FieldGetter(BNM::Structures::Mono::String* typeName, BNM::Structures::Mono::String* fieldName, BNM::IL2CPP::Il2CppObject* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FieldGetter", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, fieldName, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FieldSetter(BNM::Structures::Mono::String* typeName, BNM::Structures::Mono::String* fieldName, System::Object* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FieldSetter", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, fieldName, val);
		}
		
	};
}
