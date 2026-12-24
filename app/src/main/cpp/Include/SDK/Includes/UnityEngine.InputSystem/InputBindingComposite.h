#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputBindingComposite : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputBindingComposite", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Composites() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Composites");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			static void set_s_Composites(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Composites");
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValue(BNM::IL2CPP::Il2CppObject* context, void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T EvaluateMagnitude(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CallFinishSetup(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallFinishSetup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetValueType(BNM::Structures::Mono::String* composite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 1);
				return __bnm__method__(composite);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetExpectedControlLayoutName(BNM::Structures::Mono::String* composite, BNM::Structures::Mono::String* part) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExpectedControlLayoutName", 2);
				return __bnm__method__(composite, part);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPartNames(BNM::Structures::Mono::String* composite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPartNames", 1);
				return __bnm__method__(composite);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDisplayFormatString(BNM::Structures::Mono::String* composite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayFormatString", 1);
				return __bnm__method__(composite);
			}
			
		};
	}
}
