#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IComNativeDescriptorHandler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IComNativeDescriptorHandler", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.AttributeCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetClassName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClassName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.TypeConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConverter(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConverter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultEvent(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultProperty(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProperty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditor(BNM::IL2CPP::Il2CppObject* component, BNM::MonoType* baseEditorType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, baseEditorType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvents_1(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, attributes);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperties(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, attributes);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyValue(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, propertyName, success);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyValue_1(BNM::IL2CPP::Il2CppObject* component, int dispid, BNM::IL2CPP::Il2CppObject* success) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, dispid, success);
			}
			
		};
	}
}
