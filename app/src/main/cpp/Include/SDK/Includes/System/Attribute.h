#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Attribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Attribute", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetCustomAttributes(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* type, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetCustomAttributes", 3);
			return __bnm__method__(element, type, inherit);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InternalGetCustomAttributes_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* type, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetCustomAttributes", 3);
			return __bnm__method__(element, type, inherit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalIsDefined(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsDefined", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalIsDefined_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIsDefined", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
			return __bnm__method__(element, type);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* type, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 3);
			return __bnm__method__(element, type, inherit);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_2(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_3(BNM::IL2CPP::Il2CppObject* element, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
			return __bnm__method__(element, inherit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDefined(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
			return __bnm__method__(element, attributeType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDefined_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Attribute */
		template <typename T = System::Attribute*> static T GetCustomAttribute(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
			return __bnm__method__(element, attributeType);
		}
		/* @brief Orig Type: System.Attribute */
		template <typename T = System::Attribute*> static T GetCustomAttribute_1(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_4(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_5(BNM::IL2CPP::Il2CppObject* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
			return __bnm__method__(element);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_6(BNM::IL2CPP::Il2CppObject* element, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
			return __bnm__method__(element, inherit);
		}
		/* @brief Orig Type: System.Attribute */
		template <typename T = System::Attribute*> static T GetCustomAttribute_2(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
			return __bnm__method__(element, attributeType);
		}
		/* @brief Orig Type: System.Attribute */
		template <typename T = System::Attribute*> static T GetCustomAttribute_3(BNM::IL2CPP::Il2CppObject* element, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 3);
			return __bnm__method__(element, attributeType, inherit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AreFieldValuesEqual(BNM::IL2CPP::Il2CppObject* thisValue, BNM::IL2CPP::Il2CppObject* thatValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreFieldValuesEqual", 2);
			return __bnm__method__(thisValue, thatValue);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Match(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsDefaultAttribute() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultAttribute", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
