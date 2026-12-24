#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputAction : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputAction", BNM::Image("Unity.InputSystem.dll"));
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
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionType */
			template <typename T = int> T m_Type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionType */
			void set_m_Type(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_ExpectedControlType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExpectedControlType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_ExpectedControlType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_ExpectedControlType");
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Processors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Processors(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Interactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Interactions(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputBinding[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_SingletonActionBindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SingletonActionBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputBinding[] */
			void set_m_SingletonActionBindings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_SingletonActionBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction/ActionFlags */
			template <typename T = int> T m_Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputAction/ActionFlags */
			void set_m_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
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
			template <typename T = int> T m_BindingsStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_BindingsStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BindingsStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_BindingsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_BindingsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BindingsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ControlStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ControlStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ControlStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ControlCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ControlCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ControlCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ActionIndexInState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionIndexInState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ActionIndexInState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActionIndexInState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActionMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap */
			void set_m_ActionMap(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			template <typename T = void* /*GENERICTYPE*/> T m_OnStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			void set_m_OnStarted(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			template <typename T = void* /*GENERICTYPE*/> T m_OnCanceled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnCanceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			void set_m_OnCanceled(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnCanceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			template <typename T = void* /*GENERICTYPE*/> T m_OnPerformed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnPerformed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Utilities.CallbackArray`1<System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext>> */
			void set_m_OnPerformed(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnPerformed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionType */
			template <typename T = int> T get_type() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_type", 0);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_expectedControlType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_expectedControlType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_expectedControlType(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_expectedControlType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_processors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_interactions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_actionMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionMap", 0);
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
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> T get_controls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionPhase */
			template <typename T = int> T get_phase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_phase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_inProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_started(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_started", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_started(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_started", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_canceled(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_canceled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_canceled(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_canceled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_performed(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_performed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_performed(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_performed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_triggered() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_triggered", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activeControl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeControl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_wantsInitialStateCheck() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wantsInitialStateCheck", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_wantsInitialStateCheck(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_wantsInitialStateCheck", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = UnityEngine::InputSystem::InputAction*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ICloneable_Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ICloneable.Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPressed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPressed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsInProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WasPressedThisFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasPressedThisFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WasReleasedThisFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasReleasedThisFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WasPerformedThisFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasPerformedThisFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetTimeoutCompletionPercentage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeoutCompletionPercentage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isSingletonAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSingletonAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/TriggerState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MakeSureIdIsInPlace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeSureIdIsInPlace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GenerateId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateActionMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateActionMap", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateInternalActionMapForSingletonAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInternalActionMapForSingletonAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RequestInitialStateCheckOnEnabledAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestInitialStateCheckOnEnabledAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ActiveControlIsValid(BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActiveControlIsValid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T FindEffectiveBindingMask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEffectiveBindingMask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T BindingIndexOnActionToBindingIndexOnMap(int indexOfBindingOnAction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindingIndexOnActionToBindingIndexOnMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indexOfBindingOnAction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T BindingIndexOnMapToBindingIndexOnAction(int indexOfBindingOnMap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindingIndexOnMapToBindingIndexOnAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indexOfBindingOnMap);
			}
			
		};
	}
}
