#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class PlayerInput : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "PlayerInput", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DeviceLostMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeviceLostMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DeviceLostMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DeviceLostMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DeviceRegainedMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeviceRegainedMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DeviceRegainedMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DeviceRegainedMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ControlsChangedMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ControlsChangedMessage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ControlsChangedMessage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ControlsChangedMessage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Actions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
			void set_m_Actions(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			template <typename T = int> T m_NotificationBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NotificationBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			void set_m_NotificationBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NotificationBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIInputModule() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIInputModule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule */
			void set_m_UIInputModule(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIInputModule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceLostEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceLostEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceLostEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceLostEvent */
			void set_m_DeviceLostEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceLostEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceRegainedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceRegainedEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceRegainedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceRegainedEvent */
			void set_m_DeviceRegainedEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceRegainedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/ControlsChangedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControlsChangedEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlsChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInput/ControlsChangedEvent */
			void set_m_ControlsChangedEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControlsChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/ActionEvent[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ActionEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInput/ActionEvent[] */
			void set_m_ActionEvents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ActionEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_NeverAutoSwitchControlSchemes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NeverAutoSwitchControlSchemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_NeverAutoSwitchControlSchemes(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_NeverAutoSwitchControlSchemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_DefaultControlScheme() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultControlScheme");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_DefaultControlScheme(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DefaultControlScheme");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_DefaultActionMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_DefaultActionMap(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_DefaultActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_SplitScreenIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SplitScreenIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_SplitScreenIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SplitScreenIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Camera() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Camera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Camera */
			void set_m_Camera(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Camera");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputValueObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputValueObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputValue */
			void set_m_InputValueObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputValueObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentActionMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap */
			void set_m_CurrentActionMap(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_PlayerIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_PlayerIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PlayerIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_InputActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_InputActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_InputActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Enabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Enabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Enabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ActionsInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionsInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ActionsInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ActionsInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionMessageNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionMessageNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_m_ActionMessageNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionMessageNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Users.InputUser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputUser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputUser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Users.InputUser */
			void set_m_InputUser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputUser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionTriggeredDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionTriggeredDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
			void set_m_ActionTriggeredDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionTriggeredDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceLostCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceLostCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			void set_m_DeviceLostCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceLostCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceRegainedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceRegainedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			void set_m_DeviceRegainedCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceRegainedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ControlsChangedCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlsChangedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.PlayerInput>> */
			void set_m_ControlsChangedCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ControlsChangedCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionTriggeredCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionTriggeredCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			void set_m_ActionTriggeredCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionTriggeredCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr> */
			template <typename T = void* /*GENERICTYPE*/> T m_UnpairedDeviceUsedDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr> */
			void set_m_UnpairedDeviceUsedDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`3<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T m_PreFilterUnpairedDeviceUsedDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreFilterUnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`3<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Boolean> */
			void set_m_PreFilterUnpairedDeviceUsedDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PreFilterUnpairedDeviceUsedDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_OnUnpairedDeviceUsedHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnUnpairedDeviceUsedHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_OnUnpairedDeviceUsedHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnUnpairedDeviceUsedHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceChangeDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceChangeDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.InputDevice,UnityEngine.InputSystem.InputDeviceChange> */
			void set_m_DeviceChangeDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceChangeDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_OnDeviceChangeHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDeviceChangeHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_OnDeviceChangeHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnDeviceChangeHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_AllActivePlayersCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AllActivePlayersCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_AllActivePlayersCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_AllActivePlayersCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_AllActivePlayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AllActivePlayers");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.PlayerInput[] */
			static void set_s_AllActivePlayers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_AllActivePlayers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`3<UnityEngine.InputSystem.Users.InputUser,UnityEngine.InputSystem.Users.InputUserChange,UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T s_UserChangeDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UserChangeDelegate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`3<UnityEngine.InputSystem.Users.InputUser,UnityEngine.InputSystem.Users.InputUserChange,UnityEngine.InputSystem.InputDevice> */
			static void set_s_UserChangeDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_UserChangeDelegate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_InitPairWithDevicesCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitPairWithDevicesCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_InitPairWithDevicesCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_InitPairWithDevicesCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_InitPairWithDevices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitPairWithDevices");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputDevice[] */
			static void set_s_InitPairWithDevices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_InitPairWithDevices");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_InitPlayerIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitPlayerIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_InitPlayerIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_InitPlayerIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_InitSplitScreenIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitSplitScreenIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_InitSplitScreenIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_InitSplitScreenIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_InitControlScheme() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitControlScheme");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_InitControlScheme(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_InitControlScheme");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_DestroyIfDeviceSetupUnsuccessful() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DestroyIfDeviceSetupUnsuccessful");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_DestroyIfDeviceSetupUnsuccessful(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_DestroyIfDeviceSetupUnsuccessful");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_inputIsActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputIsActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_playerIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_splitScreenIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_splitScreenIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_actions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_actions(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_actions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_currentControlScheme() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentControlScheme", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_defaultControlScheme() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultControlScheme", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultControlScheme(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultControlScheme", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_neverAutoSwitchControlSchemes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_neverAutoSwitchControlSchemes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_neverAutoSwitchControlSchemes(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_neverAutoSwitchControlSchemes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentActionMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentActionMap", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_currentActionMap(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentActionMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_defaultActionMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultActionMap", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultActionMap(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultActionMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerNotifications */
			template <typename T = int> T get_notificationBehavior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_notificationBehavior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_notificationBehavior(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_notificationBehavior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.PlayerInput/ActionEvent> */
			template <typename T = void* /*GENERICTYPE*/> T get_actionEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_actionEvents(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_actionEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceLostEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceLostEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceLostEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/DeviceRegainedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_deviceRegainedEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceRegainedEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput/ControlsChangedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_controlsChangedEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlsChangedEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onActionTriggered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onActionTriggered", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onActionTriggered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onActionTriggered", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onDeviceLost(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceLost", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onDeviceLost(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceLost", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onDeviceRegained(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceRegained", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onDeviceRegained(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceRegained", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onControlsChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onControlsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onControlsChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onControlsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_camera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_camera", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_camera(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_camera", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.UI.InputSystemUIInputModule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiInputModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiInputModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_uiInputModule(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiInputModule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Users.InputUser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_user() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_user", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> T get_devices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasMissingRequiredDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasMissingRequiredDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.PlayerInput> */
			template <typename T = void* /*GENERICTYPE*/> static T get_all() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_all", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_isSinglePlayer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSinglePlayer", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> T GetDevice() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PassivateInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PassivateInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SwitchCurrentControlScheme(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* devices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchCurrentControlScheme", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](devices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwitchCurrentControlScheme_1(BNM::Structures::Mono::String* controlScheme, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* devices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchCurrentControlScheme", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlScheme, devices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwitchCurrentActionMap(BNM::Structures::Mono::String* mapNameOrId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchCurrentActionMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapNameOrId);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = UnityEngine::InputSystem::PlayerInput*> static T GetPlayerByIndex(int playerIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerByIndex", 1);
				return __bnm__method__(playerIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = UnityEngine::InputSystem::PlayerInput*> static T FindFirstPairedToDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstPairedToDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = UnityEngine::InputSystem::PlayerInput*> static T Instantiate(BNM::IL2CPP::Il2CppObject* prefab, int playerIndex, BNM::Structures::Mono::String* controlScheme, int splitScreenIndex, BNM::IL2CPP::Il2CppObject* pairWithDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 5);
				return __bnm__method__(prefab, playerIndex, controlScheme, splitScreenIndex, pairWithDevice);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = UnityEngine::InputSystem::PlayerInput*> static T Instantiate_1(BNM::IL2CPP::Il2CppObject* prefab, int playerIndex, BNM::Structures::Mono::String* controlScheme, int splitScreenIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pairWithDevices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 5);
				return __bnm__method__(prefab, playerIndex, controlScheme, splitScreenIndex, pairWithDevices);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.PlayerInput */
			template <typename T = UnityEngine::InputSystem::PlayerInput*> static T DoInstantiate(BNM::IL2CPP::Il2CppObject* prefab) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoInstantiate", 1);
				return __bnm__method__(prefab);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeActions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UninitializeActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UninitializeActions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InstallOnActionTriggeredHook() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallOnActionTriggeredHook", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UninstallOnActionTriggeredHook() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UninstallOnActionTriggeredHook", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnActionTriggered(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActionTriggered", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CacheMessageNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheMessageNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCaches() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCaches", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignUserAndDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignUserAndDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HaveBindingForDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HaveBindingForDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnassignUserAndDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnassignUserAndDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryToActivateControlScheme(BNM::IL2CPP::Il2CppObject* controlScheme) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryToActivateControlScheme", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlScheme);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignPlayerIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignPlayerIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartListeningForUnpairedDeviceActivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartListeningForUnpairedDeviceActivity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopListeningForUnpairedDeviceActivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopListeningForUnpairedDeviceActivity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartListeningForDeviceChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartListeningForDeviceChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopListeningForDeviceChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopListeningForDeviceChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugLogAction(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugLogAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDeviceLost() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDeviceLost", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDeviceRegained() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDeviceRegained", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleControlsChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleControlsChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnUserChange(BNM::IL2CPP::Il2CppObject* user, int change, BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUserChange", 3);
				return __bnm__method__(user, change, device);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T OnPreFilterUnpairedDeviceUsed(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreFilterUnpairedDeviceUsed", 2);
				return __bnm__method__(device, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUnpairedDeviceUsed(BNM::IL2CPP::Il2CppObject* control, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnpairedDeviceUsed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwitchControlSchemeInternal(BNM::IL2CPP::Il2CppObject* controlScheme, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* devices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchControlSchemeInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlScheme, devices);
			}
			
		};
	}
}
