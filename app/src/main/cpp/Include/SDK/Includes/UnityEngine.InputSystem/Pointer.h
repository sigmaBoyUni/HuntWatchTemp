#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Pointer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Pointer", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $position$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$position$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			void set_$position$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$position$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $delta$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$delta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			void set_$delta$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$delta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $radius$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$radius$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			void set_$radius$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$radius$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $pressure$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			void set_$pressure$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$pressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $press$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$press$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$press$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$press$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $displayIndex$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$displayIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			void set_$displayIndex$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$displayIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Pointer */
			template <typename T = UnityEngine::InputSystem::Pointer*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Pointer */
			static void set_$current$(UnityEngine::InputSystem::Pointer* value) {
				static BNM::Field<UnityEngine::InputSystem::Pointer*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_position(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_delta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_delta(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_radius(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_radius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pressure(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_press() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_press", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_press(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_press", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_displayIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_displayIndex(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Pointer */
			template <typename T = UnityEngine::InputSystem::Pointer*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::Pointer* $value) {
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
			
		};
	}
}
