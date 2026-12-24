#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputManager", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_LayoutRegistrationVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutRegistrationVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_LayoutRegistrationVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LayoutRegistrationVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PollingFrequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PollingFrequency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PollingFrequency(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PollingFrequency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Collection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Layouts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Layouts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Collection */
			void set_m_Layouts(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Layouts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Processors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			void set_m_Processors(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Interactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			void set_m_Interactions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Composites() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Composites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			void set_m_Composites(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Composites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DevicesCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DevicesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DevicesCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DevicesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Devices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Devices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice[] */
			void set_m_Devices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Devices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> T m_DevicesById() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DevicesById");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.InputSystem.InputDevice> */
			void set_m_DevicesById(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DevicesById");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_AvailableDeviceCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AvailableDeviceCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_AvailableDeviceCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AvailableDeviceCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputManager/AvailableDevice[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_AvailableDevices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AvailableDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputManager/AvailableDevice[] */
			void set_m_AvailableDevices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_AvailableDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DisconnectedDevicesCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisconnectedDevicesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DisconnectedDevicesCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DisconnectedDevicesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_DisconnectedDevices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisconnectedDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice[] */
			void set_m_DisconnectedDevices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_DisconnectedDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			template <typename T = int> T m_UpdateMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			void set_m_UpdateMask(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdateMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			template <typename T = int> T m_CurrentUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			void set_m_CurrentUpdate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputStateBuffers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StateBuffers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputStateBuffers */
			void set_m_StateBuffers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StateBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange>> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceChangeListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange>> */
			void set_m_DeviceChangeListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceStateChangeListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceStateChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
			void set_m_DeviceStateChangeListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceStateChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<UnityEngine.InputSystem.Layouts.InputDeviceFindControlLayoutDelegate> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceFindLayoutCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceFindLayoutCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<UnityEngine.InputSystem.Layouts.InputDeviceFindControlLayoutDelegate> */
			void set_m_DeviceFindLayoutCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceFindLayoutCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<UnityEngine.InputSystem.LowLevel.InputDeviceCommandDelegate> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceCommandCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceCommandCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<UnityEngine.InputSystem.LowLevel.InputDeviceCommandDelegate> */
			void set_m_DeviceCommandCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceCommandCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<System.String,UnityEngine.InputSystem.InputControlLayoutChange>> */
			template <typename T = void* /*GENERICTYPE*/> T m_LayoutChangeListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<System.String,UnityEngine.InputSystem.InputControlLayoutChange>> */
			void set_m_LayoutChangeListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LayoutChangeListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice>> */
			template <typename T = void* /*GENERICTYPE*/> T m_EventListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice>> */
			void set_m_EventListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EventListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> T m_BeforeUpdateListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BeforeUpdateListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			void set_m_BeforeUpdateListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BeforeUpdateListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> T m_AfterUpdateListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AfterUpdateListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			void set_m_AfterUpdateListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AfterUpdateListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> T m_SettingsChangedListeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SettingsChangedListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action> */
			void set_m_SettingsChangedListeners(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SettingsChangedListeners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_NativeBeforeUpdateHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NativeBeforeUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_NativeBeforeUpdateHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_NativeBeforeUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HaveDevicesWithStateCallbackReceivers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HaveDevicesWithStateCallbackReceivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HaveDevicesWithStateCallbackReceivers(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HaveDevicesWithStateCallbackReceivers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputEventStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputEventStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventStream */
			void set_m_InputEventStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputEventStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputDeviceExecuteCommandDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceFindExecuteCommandDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceFindExecuteCommandDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputDeviceExecuteCommandDelegate */
			void set_m_DeviceFindExecuteCommandDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceFindExecuteCommandDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DeviceFindExecuteCommandDeviceId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceFindExecuteCommandDeviceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DeviceFindExecuteCommandDeviceId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DeviceFindExecuteCommandDeviceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.IInputRuntime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Runtime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Runtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.IInputRuntime */
			void set_m_Runtime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Runtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputMetrics */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Metrics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Metrics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputMetrics */
			void set_m_Metrics(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Metrics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Settings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Settings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputSettings */
			void set_m_Settings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Settings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldMakeCurrentlyUpdatingDeviceCurrent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldMakeCurrentlyUpdatingDeviceCurrent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldMakeCurrentlyUpdatingDeviceCurrent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldMakeCurrentlyUpdatingDeviceCurrent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputManager/StateChangeMonitorsForDevice[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_StateChangeMonitors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateChangeMonitors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputManager/StateChangeMonitorsForDevice[] */
			void set_m_StateChangeMonitors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_StateChangeMonitors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputManager/StateChangeMonitorTimeout> */
			template <typename T = void* /*GENERICTYPE*/> T m_StateChangeMonitorTimeouts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateChangeMonitorTimeouts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputManager/StateChangeMonitorTimeout> */
			void set_m_StateChangeMonitorTimeouts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StateChangeMonitorTimeouts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> T get_devices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_processors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.TypeTable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_composites() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_composites", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputMetrics */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_metrics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_metrics", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_settings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_settings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_settings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_settings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			template <typename T = int> T get_updateMask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateMask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_updateMask(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateMask", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputUpdateType */
			template <typename T = int> T get_defaultUpdateType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultUpdateType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pollingFrequency() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pollingFrequency", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pollingFrequency(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pollingFrequency", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onDeviceChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onDeviceChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onDeviceStateChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceStateChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onDeviceStateChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceStateChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onDeviceCommand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceCommand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onDeviceCommand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceCommand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onFindControlLayoutForDevice(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onFindControlLayoutForDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onFindControlLayoutForDevice(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onFindControlLayoutForDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onLayoutChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onLayoutChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onLayoutChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onLayoutChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onEvent(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onEvent(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onBeforeUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onBeforeUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onBeforeUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onBeforeUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onAfterUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onAfterUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onAfterUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onAfterUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onSettingsChange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onSettingsChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onSettingsChange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onSettingsChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isProcessingEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isProcessingEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_gameIsPlaying() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameIsPlaying", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_gameHasFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameHasFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_gameShouldGetInputRegardlessOfFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameShouldGetInputRegardlessOfFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterControlLayout(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterControlLayout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterControlLayout_1(BNM::Structures::Mono::String* json, BNM::Structures::Mono::String* name, bool isOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterControlLayout", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json, name, isOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterControlLayoutBuilder(void* /*GENERICTYPE*/ method, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* baseLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterControlLayoutBuilder", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method, name, baseLayout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformLayoutPostRegistration(BNM::IL2CPP::Il2CppObject* layoutName, void* /*GENERICTYPE*/ baseLayouts, bool isReplacement, bool isKnownToBeDeviceLayout, bool isOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformLayoutPostRegistration", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutName, baseLayouts, isReplacement, isKnownToBeDeviceLayout, isOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterPrecompiledLayout(BNM::Structures::Mono::String* metadata) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPrecompiledLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](metadata);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateDevicesUsingLayout(BNM::IL2CPP::Il2CppObject* layout, bool isKnownToBeDeviceLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateDevicesUsingLayout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layout, isKnownToBeDeviceLayout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsControlOrChildUsingLayoutRecursive(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* layout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsControlOrChildUsingLayoutRecursive", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, layout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsControlUsingLayout(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* layout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsControlUsingLayout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, layout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterControlLayoutMatcher(BNM::Structures::Mono::String* layoutName, BNM::IL2CPP::Il2CppObject* matcher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterControlLayoutMatcher", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutName, matcher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterControlLayoutMatcher_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* matcher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterControlLayoutMatcher", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, matcher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateDevicesUsingLayoutWithInferiorMatch(BNM::IL2CPP::Il2CppObject* deviceMatcher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateDevicesUsingLayoutWithInferiorMatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceMatcher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateDevice(BNM::IL2CPP::Il2CppObject* oldDevice, BNM::IL2CPP::Il2CppObject* newLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateDevice", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldDevice, newLayout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddAvailableDevicesMatchingDescription(BNM::IL2CPP::Il2CppObject* matcher, BNM::IL2CPP::Il2CppObject* layout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAvailableDevicesMatchingDescription", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matcher, layout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveControlLayout(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveControlLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryLoadControlLayout(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLoadControlLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryLoadControlLayout_1(BNM::IL2CPP::Il2CppObject* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLoadControlLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryFindMatchingControlLayout(BNM::IL2CPP::Il2CppObject* deviceDescription, int deviceId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindMatchingControlLayout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceDescription, deviceId);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindOrRegisterDeviceLayoutForType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrRegisterDeviceLayoutForType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDeviceLayoutMarkedAsSupportedInSettings(BNM::IL2CPP::Il2CppObject* layoutName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDeviceLayoutMarkedAsSupportedInSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutName);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T ListControlLayouts(BNM::Structures::Mono::String* basedOn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListControlLayouts", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](basedOn);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetControls(BNM::Structures::Mono::String* path, void* controls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControls", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, controls);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeviceUsage", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeviceUsage", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDeviceUsage", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyUsageChanged(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyUsageChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice(BNM::MonoType* type, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice_1(BNM::Structures::Mono::String* layout, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* variants) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layout, name, variants);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice_2(BNM::IL2CPP::Il2CppObject* layout, int deviceId, BNM::Structures::Mono::String* deviceName, BNM::IL2CPP::Il2CppObject* deviceDescription, int deviceFlags, BNM::IL2CPP::Il2CppObject* variants) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layout, deviceId, deviceName, deviceDescription, deviceFlags, variants);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddDevice_3(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice_4(BNM::IL2CPP::Il2CppObject* description) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice_5(BNM::IL2CPP::Il2CppObject* description, bool throwIfNoLayoutFound, BNM::Structures::Mono::String* deviceName, int deviceId, int deviceFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description, throwIfNoLayoutFound, deviceName, deviceId, deviceFlags);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDevice_6(BNM::IL2CPP::Il2CppObject* description, BNM::IL2CPP::Il2CppObject* layout, BNM::Structures::Mono::String* deviceName, int deviceId, int deviceFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description, layout, deviceName, deviceId, deviceFlags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveDevice(BNM::IL2CPP::Il2CppObject* device, bool keepOnListOfAvailableDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDevice", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, keepOnListOfAvailableDevices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushDisconnectedDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushDisconnectedDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetDevice(BNM::IL2CPP::Il2CppObject* device, bool alsoResetDontResetControls, void* /*GENERICTYPE*/ issueResetCommand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDevice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, alsoResetDontResetControls, issueResetCommand);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetDevice(BNM::Structures::Mono::String* nameOrLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameOrLayout);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDevice(BNM::Structures::Mono::String* nameOrLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameOrLayout);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetDevice_1(BNM::MonoType* layoutType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutType);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetDeviceById(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDeviceById", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetUnsupportedDevices(void* /*GENERICTYPE*/ descriptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsupportedDevices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](descriptions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableOrDisableDevice(BNM::IL2CPP::Il2CppObject* device, bool enable, int scope) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableOrDisableDevice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, enable, scope);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T QueueEvent(void* /*POINTER*/ eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T QueueEvent_1(BNM::IL2CPP::Il2CppObject* ptr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T QueueEvent_2(void* inputEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update_1(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* runtime, BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](runtime, settings);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Destroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InstallRuntime(BNM::IL2CPP::Il2CppObject* runtime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallRuntime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](runtime);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InstallGlobals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallGlobals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UninstallGlobals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UninstallGlobals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeDeviceNameUnique(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeDeviceNameUnique", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetControlPathsRecursive(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetControlPathsRecursive", 1);
				return __bnm__method__(control);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignUniqueDeviceId(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignUniqueDeviceId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReallocateStateBuffers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReallocateStateBuffers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeDefaultState(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDefaultState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeDeviceState(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDeviceState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNativeDeviceDiscovered(int deviceId, BNM::Structures::Mono::String* deviceDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNativeDeviceDiscovered", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceId, deviceDescriptor);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TryMatchDisconnectedDevice(BNM::Structures::Mono::String* deviceDescriptor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMatchDisconnectedDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceDescriptor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InstallBeforeUpdateHookIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallBeforeUpdateHookIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RestoreDevicesAfterDomainReloadIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreDevicesAfterDomainReloadIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WarnAboutDevicesFailingToRecreateAfterDomainReload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WarnAboutDevicesFailingToRecreateAfterDomainReload", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeUpdate(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T ExecuteGlobalCommand(void* command) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteGlobalCommand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddAvailableDevicesThatAreNowRecognized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAvailableDevicesThatAreNowRecognized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldRunDeviceInBackground(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRunDeviceInBackground", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFocusChanged(bool focus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focus);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldRunUpdate(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRunUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUpdate(int updateType, BNM::IL2CPP::Il2CppObject* eventBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType, eventBuffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeAfterUpdateCallback(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAfterUpdateCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DontMakeCurrentlyUpdatingDeviceCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DontMakeCurrentlyUpdatingDeviceCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UpdateState(BNM::IL2CPP::Il2CppObject* device, void* /*POINTER*/ eventPtr, int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, eventPtr, updateType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UpdateState_1(BNM::IL2CPP::Il2CppObject* device, int updateType, void* /*POINTER*/ statePtr, BNM::Types::uint stateOffsetInDevice, BNM::Types::uint stateSize, double internalTime, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, updateType, statePtr, stateOffsetInDevice, stateSize, internalTime, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteStateChange(BNM::IL2CPP::Il2CppObject* buffers, int deviceIndex, BNM::IL2CPP::Il2CppObject* deviceStateBlock, BNM::Types::uint stateOffsetInDevice, void* /*POINTER*/ statePtr, BNM::Types::uint stateSizeInBytes, bool flippedBuffers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStateChange", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffers, deviceIndex, deviceStateBlock, stateOffsetInDevice, statePtr, stateSizeInBytes, flippedBuffers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FlipBuffersForDeviceIfNecessary(BNM::IL2CPP::Il2CppObject* device, int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipBuffersForDeviceIfNecessary", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddStateChangeMonitor(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex, BNM::Types::uint groupIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStateChangeMonitor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, monitor, monitorIndex, groupIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveStateChangeMonitors(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStateChangeMonitors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveStateChangeMonitor(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStateChangeMonitor", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, monitor, monitorIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddStateChangeMonitorTimeout(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor, double time, int64_t monitorIndex, int timerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStateChangeMonitorTimeout", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, monitor, time, monitorIndex, timerIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveStateChangeMonitorTimeout(BNM::IL2CPP::Il2CppObject* monitor, int64_t monitorIndex, int timerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStateChangeMonitorTimeout", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](monitor, monitorIndex, timerIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SortStateChangeMonitorsIfNecessary(int deviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortStateChangeMonitorsIfNecessary", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SignalStateChangeMonitor(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* monitor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignalStateChangeMonitor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, monitor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FireStateChangeNotifications() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireStateChangeNotifications", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessStateChangeMonitors(int deviceIndex, void* /*POINTER*/ newStateFromEvent, void* /*POINTER*/ oldStateOfDevice, BNM::Types::uint newStateSizeInBytes, BNM::Types::uint newStateOffsetInBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessStateChangeMonitors", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceIndex, newStateFromEvent, oldStateOfDevice, newStateSizeInBytes, newStateOffsetInBytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FireStateChangeNotifications_1(int deviceIndex, double internalTime, void* /*POINTER*/ eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireStateChangeNotifications", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceIndex, internalTime, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessStateChangeMonitorTimeouts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessStateChangeMonitorTimeouts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T TryFindMatchingControlLayoutb__72_0(BNM::IL2CPP::Il2CppObject* commandRef) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<TryFindMatchingControlLayout>b__72_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](commandRef);
			}
			
		};
	}
}
