#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class TypeDescriptionProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "TypeDescriptionProvider", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider */
			template <typename T = System::ComponentModel::TypeDescriptionProvider*> T _parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.TypeDescriptionProvider */
			void set__parent(System::ComponentModel::TypeDescriptionProvider* value) {
				static BNM::Field<System::ComponentModel::TypeDescriptionProvider*> __bnm__field__ = StaticClass().GetField("_parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.TypeDescriptionProvider/EmptyCustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _emptyDescriptor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emptyDescriptor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.TypeDescriptionProvider/EmptyCustomTypeDescriptor */
			void set__emptyDescriptor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_emptyDescriptor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetFullComponentName(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullComponentName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetReflectionType(BNM::MonoType* objectType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetReflectionType_1(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetReflectionType_2(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReflectionType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetRuntimeType(BNM::MonoType* reflectionType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reflectionType);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor(BNM::MonoType* objectType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeDescriptor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor_1(BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeDescriptor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
			}
			/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor_2(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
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
