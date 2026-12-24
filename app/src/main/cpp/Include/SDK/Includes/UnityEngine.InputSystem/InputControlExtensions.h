#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputControlExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControlExtensions", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: TControl */
			template <typename T = void*> static T FindInParentChain(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInParentChain", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPressed(BNM::IL2CPP::Il2CppObject* control, float buttonPressPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 2);
				return __bnm__method__(control, buttonPressPoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsActuated(BNM::IL2CPP::Il2CppObject* control, float threshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActuated", 2);
				return __bnm__method__(control, threshold);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadValueAsObject(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadValueIntoBuffer(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueIntoBuffer", 3);
				return __bnm__method__(control, buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadDefaultValueAsObject(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDefaultValueAsObject", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> static T ReadValueFromEvent(void* /*GENERICTYPE*/ control, BNM::IL2CPP::Il2CppObject* inputEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromEvent", 2);
				return __bnm__method__(control, inputEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadValueFromEvent_1(void* /*GENERICTYPE*/ control, BNM::IL2CPP::Il2CppObject* inputEvent, void** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromEvent", 3);
				return __bnm__method__(control, inputEvent, $value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadValueFromEventAsObject(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* inputEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueFromEventAsObject", 2);
				return __bnm__method__(control, inputEvent);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> static T ReadUnprocessedValueFromEvent(void* /*GENERICTYPE*/ control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromEvent", 2);
				return __bnm__method__(control, eventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadUnprocessedValueFromEvent_1(void* /*GENERICTYPE*/ control, BNM::IL2CPP::Il2CppObject* inputEvent, void** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromEvent", 3);
				return __bnm__method__(control, inputEvent, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueFromObjectIntoEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueFromObjectIntoEvent", 3);
				return __bnm__method__(control, eventPtr, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoState(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
				return __bnm__method__(control, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoState_1(BNM::IL2CPP::Il2CppObject* control, void* $value, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 3);
				return __bnm__method__(control, $value, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoState_2(void* /*GENERICTYPE*/ control, void* $value, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 3);
				return __bnm__method__(control, $value, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoState_3(void* /*GENERICTYPE*/ control, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 2);
				return __bnm__method__(control, statePtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoState_4(void* /*GENERICTYPE*/ control, void* $value, void* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoState", 3);
				return __bnm__method__(control, $value, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoEvent(BNM::IL2CPP::Il2CppObject* control, void* $value, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoEvent", 3);
				return __bnm__method__(control, $value, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteValueIntoEvent_1(void* /*GENERICTYPE*/ control, void* $value, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueIntoEvent", 3);
				return __bnm__method__(control, $value, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyState(BNM::IL2CPP::Il2CppObject* device, void* /*POINTER*/ buffer, int bufferSizeInBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyState", 3);
				return __bnm__method__(device, buffer, bufferSizeInBytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyState_1(BNM::IL2CPP::Il2CppObject* device, void** state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyState", 2);
				return __bnm__method__(device, state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckStateIsAtDefault(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStateIsAtDefault", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckStateIsAtDefault_1(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr, void* /*POINTER*/ maskPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStateIsAtDefault", 3);
				return __bnm__method__(control, statePtr, maskPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckStateIsAtDefaultIgnoringNoise(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStateIsAtDefaultIgnoringNoise", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckStateIsAtDefaultIgnoringNoise_1(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStateIsAtDefaultIgnoringNoise", 2);
				return __bnm__method__(control, statePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CompareStateIgnoringNoise(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStateIgnoringNoise", 2);
				return __bnm__method__(control, statePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CompareState(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ firstStatePtr, void* /*POINTER*/ secondStatePtr, void* /*POINTER*/ maskPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareState", 4);
				return __bnm__method__(control, firstStatePtr, secondStatePtr, maskPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CompareState_1(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr, void* /*POINTER*/ maskPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareState", 3);
				return __bnm__method__(control, statePtr, maskPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasValueChangeInState(BNM::IL2CPP::Il2CppObject* control, void* /*POINTER*/ statePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasValueChangeInState", 2);
				return __bnm__method__(control, statePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasValueChangeInEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasValueChangeInEvent", 2);
				return __bnm__method__(control, eventPtr);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T GetStatePtrFromStateEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStatePtrFromStateEvent", 2);
				return __bnm__method__(control, eventPtr);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T GetStatePtrFromStateEventUnchecked(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* eventType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStatePtrFromStateEventUnchecked", 3);
				return __bnm__method__(control, eventPtr, eventType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ResetToDefaultStateInEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefaultStateInEvent", 2);
				return __bnm__method__(control, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueValueChange(void* /*GENERICTYPE*/ control, void* $value, double time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueValueChange", 3);
				return __bnm__method__(control, $value, time);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AccumulateValueInEvent(void* /*GENERICTYPE*/ control, void* /*POINTER*/ currentStatePtr, BNM::IL2CPP::Il2CppObject* newState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AccumulateValueInEvent", 3);
				return __bnm__method__(control, currentStatePtr, newState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AccumulateValueInEvent_1(void* /*GENERICTYPE*/ control, void* /*POINTER*/ currentStatePtr, BNM::IL2CPP::Il2CppObject* newState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AccumulateValueInEvent", 3);
				return __bnm__method__(control, currentStatePtr, newState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FindControlsRecursive(BNM::IL2CPP::Il2CppObject* parent, void* /*GENERICTYPE*/ controls, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlsRecursive", 3);
				return __bnm__method__(parent, controls, predicate);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BuildPath(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::String* deviceLayout, BNM::IL2CPP::Il2CppObject* builder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPath", 3);
				return __bnm__method__(control, deviceLayout, builder);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlExtensions/InputEventControlCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateControls(BNM::IL2CPP::Il2CppObject* eventPtr, int flags, BNM::IL2CPP::Il2CppObject* device, float magnitudeThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateControls", 4);
				return __bnm__method__(eventPtr, flags, device, magnitudeThreshold);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlExtensions/InputEventControlCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateChangedControls(BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* device, float magnitudeThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateChangedControls", 3);
				return __bnm__method__(eventPtr, device, magnitudeThreshold);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasButtonPress(BNM::IL2CPP::Il2CppObject* eventPtr, float magnitude, bool buttonControlsOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasButtonPress", 3);
				return __bnm__method__(eventPtr, magnitude, buttonControlsOnly);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstButtonPressOrNull(BNM::IL2CPP::Il2CppObject* eventPtr, float magnitude, bool buttonControlsOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstButtonPressOrNull", 3);
				return __bnm__method__(eventPtr, magnitude, buttonControlsOnly);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllButtonPresses(BNM::IL2CPP::Il2CppObject* eventPtr, float magnitude, bool buttonControlsOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllButtonPresses", 3);
				return __bnm__method__(eventPtr, magnitude, buttonControlsOnly);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlExtensions/ControlBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Setup(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlExtensions/DeviceBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Setup_1(BNM::IL2CPP::Il2CppObject* device, int controlCount, int usageCount, int aliasCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 4);
				return __bnm__method__(device, controlCount, usageCount, aliasCount);
			}
			
		};
	}
}
