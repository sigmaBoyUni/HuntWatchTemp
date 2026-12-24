#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionState : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionState", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kInvalidIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kInvalidIndex");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kInvalidIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kInvalidIndex");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T maps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionMap[] */
			void set_maps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("maps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T controls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputControl[] */
			void set_controls(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("controls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.IInputInteraction[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T interactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.IInputInteraction[] */
			void set_interactions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("interactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputProcessor[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T processors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputProcessor[] */
			void set_processors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("processors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputBindingComposite[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T composites() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("composites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputBindingComposite[] */
			void set_composites(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("composites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T totalProcessorCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalProcessorCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_totalProcessorCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalProcessorCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/UnmanagedMemory */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T memory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionState/UnmanagedMemory */
			void set_memory(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_OnBeforeUpdateHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_OnBeforeUpdateHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_OnAfterUpdateHooked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_OnAfterUpdateHooked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateHooked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_InProcessControlStateChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InProcessControlStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_InProcessControlStateChange(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_InProcessControlStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventPtr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentlyProcessingThisEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentlyProcessingThisEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventPtr */
			void set_m_CurrentlyProcessingThisEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentlyProcessingThisEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnBeforeUpdateDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_OnBeforeUpdateDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnBeforeUpdateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnAfterUpdateDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_OnAfterUpdateDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/GlobalState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_GlobalState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlobalState");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionState/GlobalState */
			static void set_s_GlobalState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_GlobalState");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalCompositeCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalCompositeCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalMapCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalMapCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalActionCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalActionCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalBindingCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalBindingCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalInteractionCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalInteractionCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_totalControlCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_totalControlCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/ActionMapIndices* */
			template <typename T = void* /*POINTER*/> T get_mapIndices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mapIndices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/TriggerState* */
			template <typename T = void* /*POINTER*/> T get_actionStates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionStates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/BindingState* */
			template <typename T = void* /*POINTER*/> T get_bindingStates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindingStates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/InteractionState* */
			template <typename T = void* /*POINTER*/> T get_interactionStates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionStates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32* */
			template <typename T = void* /*POINTER*/> T get_controlIndexToBindingIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlIndexToBindingIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt16* */
			template <typename T = void* /*POINTER*/> T get_controlGroupingAndComplexity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlGroupingAndComplexity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single* */
			template <typename T = void* /*POINTER*/> T get_controlMagnitudes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlMagnitudes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32* */
			template <typename T = void* /*POINTER*/> T get_enabledControls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabledControls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isProcessingControlStateChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isProcessingControlStateChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* resolver) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resolver);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeControlGroupingIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeControlGroupingIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClaimDataFrom(BNM::IL2CPP::Il2CppObject* resolver) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClaimDataFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resolver);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Destroy(bool isFinalizing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isFinalizing);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState */
			template <typename T = UnityEngine::InputSystem::InputActionState*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ICloneable_Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ICloneable.Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUsingDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUsingDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanUseDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanUseDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasEnabledActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasEnabledActions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishBindingCompositeSetups() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishBindingCompositeSetups", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareForBindingReResolution(bool needFullResolve, BNM::IL2CPP::Il2CppObject* activeControls, BNM::IL2CPP::Il2CppObject* hasEnabledActions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareForBindingReResolution", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needFullResolve, activeControls, hasEnabledActions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishBindingResolution(bool hasEnabledActions, BNM::IL2CPP::Il2CppObject* oldMemory, void* /*GENERICTYPE*/ activeControls, bool isFullResolve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishBindingResolution", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasEnabledActions, oldMemory, activeControls, isFullResolve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RestoreActionStatesAfterReResolvingBindings(BNM::IL2CPP::Il2CppObject* oldState, void* /*GENERICTYPE*/ activeControls, bool isFullResolve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreActionStatesAfterReResolvingBindings", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldState, activeControls, isFullResolve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsActiveControl(int bindingIndex, int controlIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActiveControl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindControlIndexOnBinding(int bindingIndex, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControlIndexOnBinding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, control);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetActionStatesDrivenBy(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetActionStatesDrivenBy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsActionBoundToControlFromDevice(BNM::IL2CPP::Il2CppObject* device, int actionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActionBoundToControlFromDevice", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, actionIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetActionState(int actionIndex, int toPhase, bool hardReset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetActionState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionIndex, toPhase, hardReset);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/TriggerState& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FetchActionState(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchActionState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/ActionMapIndices */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FetchMapIndices(BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FetchMapIndices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableAllActions(BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAllActions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableControls(BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableControls", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableSingleAction(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableSingleAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableControls_1(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableControls", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableAllActions(BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllActions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableControls(BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableControls", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableSingleAction(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableSingleAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableControls_1(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableControls", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableControls_2(int mapIndex, int controlStartIndex, int numControls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableControls", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, controlStartIndex, numControls);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisableControls_2(int mapIndex, int controlStartIndex, int numControls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableControls", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, controlStartIndex, numControls);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInitialStateCheckPending(int actionIndex, bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInitialStateCheckPending", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionIndex, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInitialStateCheckPending_1(void* /*POINTER*/ bindingStatePtr, bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInitialStateCheckPending", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingStatePtr, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsControlEnabled(int controlIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsControlEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetControlEnabled(int controlIndex, bool state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControlEnabled", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controlIndex, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HookOnBeforeUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookOnBeforeUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnhookOnBeforeUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookOnBeforeUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeInitialUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeInitialUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyControlStateChanged(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr, int64_t mapControlAndBindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyControlStateChanged", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, eventPtr, mapControlAndBindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateChangeMonitor_NotifyTimerExpired(BNM::IL2CPP::Il2CppObject* control, double time, int64_t mapControlAndBindingIndex, int interactionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateChangeMonitor.NotifyTimerExpired", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, mapControlAndBindingIndex, interactionIndex);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T ToCombinedMapAndControlAndBindingIndex(int mapIndex, int controlIndex, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCombinedMapAndControlAndBindingIndex", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, controlIndex, bindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SplitUpMapAndControlAndBindingIndex(int64_t mapControlAndBindingIndex, BNM::IL2CPP::Il2CppObject** mapIndex, BNM::IL2CPP::Il2CppObject** controlIndex, BNM::IL2CPP::Il2CppObject** bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitUpMapAndControlAndBindingIndex", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapControlAndBindingIndex, mapIndex, controlIndex, bindingIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetComplexityFromMonitorIndex(int64_t mapControlAndBindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComplexityFromMonitorIndex", 1);
				return __bnm__method__(mapControlAndBindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessControlStateChange(int mapIndex, int controlIndex, int bindingIndex, double time, BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessControlStateChange", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, controlIndex, bindingIndex, time, eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessButtonState(BNM::IL2CPP::Il2CppObject* trigger, int actionIndex, void* /*POINTER*/ bindingStatePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessButtonState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger, actionIndex, bindingStatePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldIgnoreInputOnCompositeBinding(void* /*POINTER*/ binding, void* /*POINTER*/ eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIgnoreInputOnCompositeBinding", 2);
				return __bnm__method__(binding, eventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsConflictingInput(BNM::IL2CPP::Il2CppObject* trigger, int actionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConflictingInput", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger, actionIndex);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> T GetActionBindingStartIndexAndCount(int actionIndex, BNM::IL2CPP::Il2CppObject** bindingCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionBindingStartIndexAndCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionIndex, bindingCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDefaultInteraction(BNM::IL2CPP::Il2CppObject* trigger, int actionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDefaultInteraction", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger, actionIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessInteractions(BNM::IL2CPP::Il2CppObject* trigger, int interactionStartIndex, int interactionCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractions", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger, interactionStartIndex, interactionCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessTimeout(double time, int mapIndex, int controlIndex, int bindingIndex, int interactionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTimeout", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time, mapIndex, controlIndex, bindingIndex, interactionIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTotalTimeoutCompletionTime(float seconds, BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTotalTimeoutCompletionTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds, trigger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartTimeout(float seconds, BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTimeout", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds, trigger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopTimeout(int interactionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangePhaseOfInteraction(int newPhase, BNM::IL2CPP::Il2CppObject* trigger, int phaseAfterPerformed, bool processNextInteractionOnCancel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangePhaseOfInteraction", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPhase, trigger, phaseAfterPerformed, processNextInteractionOnCancel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ChangePhaseOfAction(int newPhase, BNM::IL2CPP::Il2CppObject* trigger, int phaseAfterPerformedOrCanceled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangePhaseOfAction", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPhase, trigger, phaseAfterPerformedOrCanceled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangePhaseOfActionInternal(int actionIndex, void* /*POINTER*/ actionState, int newPhase, BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangePhaseOfActionInternal", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionIndex, actionState, newPhase, trigger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CallActionListeners(int actionIndex, BNM::IL2CPP::Il2CppObject* actionMap, int phase, BNM::IL2CPP::Il2CppObject* listeners, BNM::Structures::Mono::String* callbackName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallActionListeners", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionIndex, actionMap, phase, listeners, callbackName);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActionOrNoneString(BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOrNoneString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActionOrNull(int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOrNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActionOrNull_1(BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOrNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetControl(BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.IInputInteraction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInteractionOrNull(BNM::IL2CPP::Il2CppObject* trigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionOrNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trigger);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBindingIndexInMap(int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndexInMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBindingIndexInState(int mapIndex, int bindingIndexInMap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndexInState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, bindingIndexInMap);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionState/BindingState& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBindingState(int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputBinding& */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBinding(int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBinding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActionMap(int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetInteractionStateAndCancelIfNecessary(int mapIndex, int bindingIndex, int interactionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetInteractionStateAndCancelIfNecessary", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapIndex, bindingIndex, interactionIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetInteractionState(int interactionIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetInteractionState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetValueSizeInBytes(int bindingIndex, int controlIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueSizeInBytes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetValueType(int bindingIndex, int controlIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsActuated(BNM::IL2CPP::Il2CppObject* trigger, float threshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActuated", 2);
				return __bnm__method__(trigger, threshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadValue(int bindingIndex, int controlIndex, void* /*POINTER*/ buffer, int bufferSize, bool ignoreComposites) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex, buffer, bufferSize, ignoreComposites);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadValue_1(int bindingIndex, int controlIndex, bool ignoreComposites) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex, ignoreComposites);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ApplyProcessors(int bindingIndex, void* $value, void* /*GENERICTYPE*/ controlOfType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyProcessors", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, $value, controlOfType);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T EvaluateCompositePartMagnitude(int bindingIndex, int partNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateCompositePartMagnitude", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, partNumber);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T GetCompositePartPressTime(int bindingIndex, int partNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompositePartPressTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, partNumber);
			}
			/* @brief Orig Type: TValue */
			template <typename T = void*> T ReadCompositePartValue(int bindingIndex, int partNumber, void* /*POINTER*/ buttonValuePtr, BNM::IL2CPP::Il2CppObject** controlIndex, void* comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompositePartValue", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, partNumber, buttonValuePtr, controlIndex, comparer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadCompositePartValue_1(int bindingIndex, int partNumber, void* /*POINTER*/ buffer, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompositePartValue", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, partNumber, buffer, bufferSize);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadCompositePartValueAsObject(int bindingIndex, int partNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompositePartValueAsObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, partNumber);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueAsObject(int bindingIndex, int controlIndex, bool ignoreComposites) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsObject", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex, ignoreComposites);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadValueAsButton(int bindingIndex, int controlIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueAsButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex, controlIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ISavedState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SaveAndResetState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveAndResetState", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToGlobalList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToGlobalList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveMapFromGlobalList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMapFromGlobalList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CompactGlobalList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompactGlobalList", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyListenersOfActionChange(int change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyListenersOfActionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyListenersOfActionChange_1(int change, BNM::IL2CPP::Il2CppObject* actionOrMapOrAsset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyListenersOfActionChange", 2);
				return __bnm__method__(change, actionOrMapOrAsset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetGlobals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetGlobals", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FindAllEnabledActions(void* /*GENERICTYPE*/ result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAllEnabledActions", 1);
				return __bnm__method__(result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
				return __bnm__method__(device, change);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeferredResolutionOfBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeferredResolutionOfBindings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableAllActions_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllActions", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyAllActionMapStates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAllActionMapStates", 0);
				return __bnm__method__();
			}
			
		};
	}
}
