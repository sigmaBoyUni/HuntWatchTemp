#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace EnhancedTouch {
			class TouchSimulation : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.EnhancedTouch", "TouchSimulation", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $simulatedTouchscreen$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$simulatedTouchscreen$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Touchscreen */
				void set_$simulatedTouchscreen$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$simulatedTouchscreen$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_NumPointers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumPointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_NumPointers(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumPointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Pointer[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Pointers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Pointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Pointer[] */
				void set_m_Pointers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Pointers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CurrentPositions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPositions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_m_CurrentPositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CurrentPositions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CurrentDisplayIndices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentDisplayIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_CurrentDisplayIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CurrentDisplayIndices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Touches() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Touches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl[] */
				void set_m_Touches(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Touches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_LastTouchId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTouchId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_LastTouchId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastTouchId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_PrimaryTouchIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_PrimaryTouchIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PrimaryTouchIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnDeviceChange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange> */
				void set_m_OnDeviceChange(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnDeviceChange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
				void set_m_OnEvent(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.TouchSimulation */
				template <typename T = UnityEngine::InputSystem::EnhancedTouch::TouchSimulation*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.EnhancedTouch.TouchSimulation */
				static void set_s_Instance(UnityEngine::InputSystem::EnhancedTouch::TouchSimulation* value) {
					static BNM::Field<UnityEngine::InputSystem::EnhancedTouch::TouchSimulation*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Touchscreen */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_simulatedTouchscreen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_simulatedTouchscreen", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_simulatedTouchscreen(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_simulatedTouchscreen", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.EnhancedTouch.TouchSimulation */
				template <typename T = UnityEngine::InputSystem::EnhancedTouch::TouchSimulation*> static T get_instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Enable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Disable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Destroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddPointer(BNM::IL2CPP::Il2CppObject* pointer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemovePointer(BNM::IL2CPP::Il2CppObject* pointer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePointer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* device) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr, device);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTouch(int touchIndex, int pointerIndex, int phase, BNM::IL2CPP::Il2CppObject* eventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTouch", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchIndex, pointerIndex, phase, eventPtr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyControlStateChanged(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr, int64_t monitorIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyControlStateChanged", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, eventPtr, monitorIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyTimerExpired(BNM::IL2CPP::Il2CppObject* control, double time, int64_t monitorIndex, int timerIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyTimerExpired", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, monitorIndex, timerIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InstallStateChangeMonitors(int startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallStateChangeMonitors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSourceControlChangedValue(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr, int64_t sourceDeviceAndButtonIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSourceControlChangedValue", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, eventPtr, sourceDeviceAndButtonIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UninstallStateChangeMonitors(int startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UninstallStateChangeMonitors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex);
				}
				
			};
		}
	}
}
