#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Composites {
			class OneModifierComposite : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Composites", "OneModifierComposite", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T modifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_modifier(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("modifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T binding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_binding(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("binding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T overrideModifiersNeedToBePressedFirst() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideModifiersNeedToBePressedFirst");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_overrideModifiersNeedToBePressedFirst(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overrideModifiersNeedToBePressedFirst");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ValueSizeInBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValueSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ValueSizeInBytes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ValueSizeInBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T m_ValueType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValueType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_m_ValueType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_ValueType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_BindingIsButton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingIsButton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_BindingIsButton(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BindingIsButton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T EvaluateMagnitude(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadValue(BNM::IL2CPP::Il2CppObject* context, void* /*POINTER*/ buffer, int bufferSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, buffer, bufferSize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ModifierIsPressed(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifierIsPressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishSetup(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DetermineValueTypeAndSize(BNM::IL2CPP::Il2CppObject* context, int part, BNM::IL2CPP::Il2CppObject** valueType, BNM::IL2CPP::Il2CppObject** valueSizeInBytes, BNM::IL2CPP::Il2CppObject** isButton) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineValueTypeAndSize", 5);
					return __bnm__method__(context, part, valueType, valueSizeInBytes, isButton);
				}
				
			};
		}
	}
}
