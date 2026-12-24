#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MergedTypeDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MergedTypeDescriptor", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _primary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.ICustomTypeDescriptor */
		void set__primary(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_primary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _secondary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.ICustomTypeDescriptor */
		void set__secondary(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_secondary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.ComponentModel.AttributeCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetAttributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetAttributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T System_ComponentModel_ICustomTypeDescriptor_GetClassName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetClassName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T System_ComponentModel_ICustomTypeDescriptor_GetComponentName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetComponentName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.TypeConverter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetConverter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetConverter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetDefaultEvent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetDefaultEvent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetDefaultProperty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetDefaultProperty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetEditor(BNM::MonoType* editorBaseType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetEditor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorBaseType);
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetEvents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetEvents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetEvents_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetEvents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetProperties_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_ICustomTypeDescriptor_GetPropertyOwner(BNM::IL2CPP::Il2CppObject* pd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.ICustomTypeDescriptor.GetPropertyOwner", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pd);
		}
		
	};
}
