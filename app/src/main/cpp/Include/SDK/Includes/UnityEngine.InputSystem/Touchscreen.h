#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Touchscreen : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Touchscreen", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $primaryTouch$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$primaryTouch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			void set_$primaryTouch$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$primaryTouch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Controls.TouchControl> */
			template <typename T = void* /*GENERICTYPE*/> T $touches$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touches$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Controls.TouchControl> */
			void set_$touches$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$touches$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
			template <typename T = UnityEngine::InputSystem::Touchscreen*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Touchscreen */
			static void set_$current$(UnityEngine::InputSystem::Touchscreen* value) {
				static BNM::Field<UnityEngine::InputSystem::Touchscreen*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T s_TapTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TapTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_s_TapTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("s_TapTime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T s_TapDelayTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TapDelayTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_s_TapDelayTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("s_TapDelayTime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T s_TapRadiusSquared() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TapRadiusSquared");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_s_TapRadiusSquared(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("s_TapRadiusSquared");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_primaryTouch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_primaryTouch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_primaryTouch(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_primaryTouch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.Controls.TouchControl> */
			template <typename T = void* /*GENERICTYPE*/> T get_touches() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touches", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_touches(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touches", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_touchControlArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchControlArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_touchControlArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchControlArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
			template <typename T = UnityEngine::InputSystem::Touchscreen*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::Touchscreen* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_GetStateOffsetForEvent(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.GetStateOffsetForEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, eventPtr, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_ICustomDeviceReset_Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.ICustomDeviceReset.Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MergeForward(BNM::IL2CPP::Il2CppObject* currentEventPtr, BNM::IL2CPP::Il2CppObject* nextEventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeForward", 2);
				return __bnm__method__(currentEventPtr, nextEventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_InputSystem_LowLevel_IEventMerger_MergeForward(BNM::IL2CPP::Il2CppObject* currentEventPtr, BNM::IL2CPP::Il2CppObject* nextEventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IEventMerger.MergeForward", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentEventPtr, nextEventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TriggerTap(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerTap", 3);
				return __bnm__method__(control, state, eventPtr);
			}
			
		};
	}
}
