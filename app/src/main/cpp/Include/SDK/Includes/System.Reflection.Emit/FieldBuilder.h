#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class FieldBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "FieldBuilder", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Reflection.FieldAttributes */
				template <typename T = int> T get_Attributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_DeclaringType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.RuntimeFieldHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FieldHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FieldHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_FieldType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FieldType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReflectedType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inherit);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes_1(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* val, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, val, invokeAttr, binder, culture);
				}
				
			};
		}
	}
}
