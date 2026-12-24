#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionAsset : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionAsset", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Extension() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Extension");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Extension(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Extension");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ActionMaps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionMaps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap[] */
			void set_m_ActionMaps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ActionMaps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ControlSchemes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlSchemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControlScheme[] */
			void set_m_ControlSchemes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ControlSchemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SharedStateForAllMaps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SharedStateForAllMaps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionState */
			void set_m_SharedStateForAllMaps(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SharedStateForAllMaps");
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
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputActionMap> */
			template <typename T = void* /*GENERICTYPE*/> T get_actionMaps() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionMaps", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControlScheme> */
			template <typename T = void* /*GENERICTYPE*/> T get_controlSchemes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlSchemes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindings", 0);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToJson() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadFromJson(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromJson", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](json);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionAsset */
			template <typename T = UnityEngine::InputSystem::InputActionAsset*> static T FromJson(BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
				return __bnm__method__(json);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAction(BNM::Structures::Mono::String* actionNameOrId, bool throwIfNotFound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAction", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionNameOrId, throwIfNotFound);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindBinding(BNM::IL2CPP::Il2CppObject* mask, BNM::IL2CPP::Il2CppObject** action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBinding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mask, action);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindActionMap(BNM::Structures::Mono::String* nameOrId, bool throwIfNotFound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindActionMap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameOrId, throwIfNotFound);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindActionMap_1(BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindActionMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAction_1(BNM::IL2CPP::Il2CppObject* guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guid);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindControlSchemeIndex(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlSchemeIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputControlScheme> */
			template <typename T = void* /*GENERICTYPE*/> T FindControlScheme(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlScheme", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkAsDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsDirty", 0);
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
			template <typename T = void> T ReResolveIfNecessary(bool fullResolve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReResolveIfNecessary", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullResolve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResolveBindingsIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveBindingsIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
