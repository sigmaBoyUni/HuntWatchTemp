#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class DelegatingTypeDescriptionProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "DelegatingTypeDescriptionProvider", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__type(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Provider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Provider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::IL2CPP::Il2CppObject* provider, BNM::MonoType* objectType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, objectType, argTypes, args);
			}
			/* @brief Orig Type: System.Collections.IDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCache(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCache", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFullComponentName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullComponentName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtendedTypeDescriptor(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtendedTypeDescriptor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetExtenderProviders(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtenderProviders", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetReflectionType(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetRuntimeType(BNM::MonoType* objectType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeDescriptor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSupportedType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSupportedType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			
		};
	}
}
