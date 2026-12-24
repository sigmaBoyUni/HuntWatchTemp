#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionMap : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionMap", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Id(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Asset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Asset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionAsset */
			void set_m_Asset(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Asset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Actions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputAction[] */
			void set_m_Actions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputBinding[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Bindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Bindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputBinding[] */
			void set_m_Bindings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Bindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputBinding[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_BindingsForEachAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsForEachAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputBinding[] */
			void set_m_BindingsForEachAction(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_BindingsForEachAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ControlsForEachAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlsForEachAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl[] */
			void set_m_ControlsForEachAction(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ControlsForEachAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_EnabledActionsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnabledActionsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_EnabledActionsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_EnabledActionsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SingletonAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SingletonAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
			void set_m_SingletonAction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SingletonAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MapIndexInState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MapIndexInState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MapIndexInState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MapIndexInState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_State() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_State");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionState */
			void set_m_State(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_State");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T m_BindingMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
			void set_m_BindingMask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BindingMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap/Flags */
			template <typename T = int> T m_Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap/Flags */
			void set_m_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ParameterOverridesCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParameterOverridesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ParameterOverridesCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ParameterOverridesCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/ParameterOverride[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ParameterOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParameterOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/ParameterOverride[] */
			void set_m_ParameterOverrides(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ParameterOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap/DeviceArray */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Devices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Devices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap/DeviceArray */
			void set_m_Devices(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Devices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			void set_m_ActionCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActionIndexByNameOrId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionIndexByNameOrId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			void set_m_ActionIndexByNameOrId(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionIndexByNameOrId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_DeferBindingResolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DeferBindingResolution");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_DeferBindingResolution(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_DeferBindingResolution");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_asset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_asset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_idDontGenerate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_idDontGenerate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputAction> */
			template <typename T = void* /*GENERICTYPE*/> T get_actions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T UnityEngine_InputSystem_IInputActionCollection2_get_bindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.IInputActionCollection2.get_bindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControlScheme> */
			template <typename T = void* /*GENERICTYPE*/> T get_controlSchemes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlSchemes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindingMask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindingMask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindingMask(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindingMask", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice>> */
			template <typename T = void* /*GENERICTYPE*/> T get_devices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_devices(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_devices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* actionNameOrId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionNameOrId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_actionTriggered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_actionTriggered", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_actionTriggered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_actionTriggered", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindActionIndex(BNM::Structures::Mono::String* nameOrId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindActionIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameOrId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetUpActionLookupTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpActionLookupTable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearActionLookupTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearActionLookupTable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindActionIndex_1(BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindActionIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAction(BNM::Structures::Mono::String* actionNameOrId, bool throwIfNotFound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAction", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionNameOrId, throwIfNotFound);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAction_1(BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUsableWithDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUsableWithDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = UnityEngine::InputSystem::InputActionMap*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ICloneable_Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ICloneable.Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.InputSystem.InputAction> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_needToResolveBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_needToResolveBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_needToResolveBindings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_needToResolveBindings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_bindingResolutionNeedsFullReResolve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindingResolutionNeedsFullReResolve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindingResolutionNeedsFullReResolve(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindingResolutionNeedsFullReResolve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_controlsForEachActionInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlsForEachActionInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_controlsForEachActionInitialized(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlsForEachActionInitialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_bindingsForEachActionInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindingsForEachActionInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindingsForEachActionInitialized(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindingsForEachActionInitialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T GetBindingsForSingleAction(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingsForSingleAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> T GetControlsForSingleAction(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControlsForSingleAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetUpPerActionControlAndBindingArrays() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpPerActionControlAndBindingArrays", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWantToChangeSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWantToChangeSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSetupChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSetupChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBindingModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBindingModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCachedActionData(bool onlyControls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCachedActionData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onlyControls);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T LazyResolveBindings(bool fullResolve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LazyResolveBindings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullResolve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveBindingsIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveBindingsIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResolveBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindBinding(BNM::IL2CPP::Il2CppObject* mask, BNM::IL2CPP::Il2CppObject** action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBinding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mask, action);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindBindingRelativeToMap(BNM::IL2CPP::Il2CppObject* mask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBindingRelativeToMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mask);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromJson(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
				return __bnm__method__(json);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToJson(void* /*GENERICTYPE*/ maps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
				return __bnm__method__(maps);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToJson_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
