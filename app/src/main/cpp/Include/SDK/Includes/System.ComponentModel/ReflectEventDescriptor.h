#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ReflectEventDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ReflectEventDescriptor", BNM::Image("System.dll"));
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
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _componentClass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_componentClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__componentClass(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_componentClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _addMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_addMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set__addMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_addMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _removeMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_removeMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set__removeMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_removeMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.EventInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _realEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_realEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.EventInfo */
			void set__realEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_realEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _filledMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filledMethods");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__filledMethods(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_filledMethods");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ComponentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_EventType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMulticast() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMulticast", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddEventHandler(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEventHandler", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillAttributes(BNM::IL2CPP::Il2CppObject* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillEventInfoAttribute(BNM::IL2CPP::Il2CppObject* realEventInfo, BNM::IL2CPP::Il2CppObject* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillEventInfoAttribute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](realEventInfo, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillMethods() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillMethods", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillSingleMethodAttribute(BNM::IL2CPP::Il2CppObject* realMethodInfo, BNM::IL2CPP::Il2CppObject* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillSingleMethodAttribute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](realMethodInfo, attributes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveEventHandler(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEventHandler", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			
		};
	}
}
