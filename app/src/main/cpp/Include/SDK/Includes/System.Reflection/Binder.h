#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class Binder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "Binder", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BindToField(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToField", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, $value, culture);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BindToMethod(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names, BNM::IL2CPP::Il2CppObject** state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToMethod", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, args, modifiers, culture, names, state);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ChangeType(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeType", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, type, culture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReorderArgumentArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReorderArgumentArray", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args, state);
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectMethod(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectMethod", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, types, modifiers);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectProperty(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indexes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectProperty", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, returnType, indexes, modifiers);
			}
			
		};
	}
}
