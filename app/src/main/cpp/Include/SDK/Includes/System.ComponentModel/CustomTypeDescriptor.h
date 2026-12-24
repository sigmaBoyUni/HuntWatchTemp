#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class CustomTypeDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "CustomTypeDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			void set__parent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetClassName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetComponentName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConverter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditor(BNM::MonoType* editorBaseType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorBaseType);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyOwner(BNM::IL2CPP::Il2CppObject* pd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyOwner", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pd);
			}
			
		};
	}
}
