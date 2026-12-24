#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputControl$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControl`1", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputProcessor`1<TValue>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ProcessorStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProcessorStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputProcessor`1<TValue>> */
			void set_m_ProcessorStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ProcessorStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T m_CachedValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TValue */
			void set_m_CachedValue(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_CachedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T m_UnprocessedCachedValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnprocessedCachedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TValue */
			void set_m_UnprocessedCachedValue(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_UnprocessedCachedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T evaluateProcessorsEveryRead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("evaluateProcessorsEveryRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_evaluateProcessorsEveryRead(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("evaluateProcessorsEveryRead");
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
			/* @brief Orig Type: TValue& */
			template <typename T = void*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue& */
			template <typename T = void*> T get_unprocessedValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unprocessedValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValueFromPreviousFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromPreviousFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadDefaultValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDefaultValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValueFromState(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValueFromStateWithCaching(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateWithCaching", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadUnprocessedValueFromStateWithCaching(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromStateWithCaching", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadUnprocessedValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromStateAsObject(void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateAsObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValueFromStateIntoBuffer(void* /*POINTER*/ statePtr, void* /*POINTER*/ bufferPtr, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromStateIntoBuffer", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr, bufferPtr, bufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueFromBufferIntoState(void* /*POINTER*/ bufferPtr, int bufferSize, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueFromBufferIntoState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufferPtr, bufferSize, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueFromObjectIntoState(BNM::IL2CPP::Il2CppObject* $value, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueFromObjectIntoState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueIntoState(void* $value, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, statePtr);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueFromBufferAsObject(void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromBufferAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferSize);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CompareValue(void* firstValue, void* secondValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareValue", 2);
				return __bnm__method__(firstValue, secondValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompareValue_1(void* /*POINTER*/ firstStatePtr, void* /*POINTER*/ secondStatePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstStatePtr, secondStatePtr);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ProcessValue(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessValue_1(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TProcessor */
			template <typename T = void*> T TryGetProcessor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetProcessor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddProcessor(BNM::IL2CPP::Il2CppObject* processor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddProcessor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](processor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputProcessor`1<TValue>[] */
			template <typename T = void*> T get_processors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
