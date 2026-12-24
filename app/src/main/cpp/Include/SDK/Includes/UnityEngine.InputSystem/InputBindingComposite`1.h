#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputBindingComposite$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputBindingComposite`1", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_valueType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_valueSizeInBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueSizeInBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValue(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValue_1(BNM::IL2CPP::Il2CppObject* context, void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			
		};
	}
}
