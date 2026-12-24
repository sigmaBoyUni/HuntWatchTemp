#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SimplePropertyDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SimplePropertyDescriptor", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T componentType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("componentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_componentType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("componentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T propertyType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propertyType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_propertyType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("propertyType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_ComponentType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_PropertyType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanResetValue(BNM::IL2CPP::Il2CppObject* component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanResetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetValue(BNM::IL2CPP::Il2CppObject* component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldSerializeValue(BNM::IL2CPP::Il2CppObject* component) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
		}
		
	};
}
