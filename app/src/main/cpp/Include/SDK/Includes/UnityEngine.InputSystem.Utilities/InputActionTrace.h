#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class InputActionTrace : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "InputActionTrace", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_SubscribedToAll() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubscribedToAll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_SubscribedToAll(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SubscribedToAll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_OnActionChangeHooked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnActionChangeHooked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_OnActionChangeHooked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OnActionChangeHooked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputAction> */
				template <typename T = void* /*GENERICTYPE*/> T m_SubscribedActions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubscribedActions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputAction> */
				void set_m_SubscribedActions(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SubscribedActions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionMap> */
				template <typename T = void* /*GENERICTYPE*/> T m_SubscribedActionMaps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubscribedActionMaps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionMap> */
				void set_m_SubscribedActionMaps(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SubscribedActionMaps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EventBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.LowLevel.InputEventBuffer */
				void set_m_EventBuffer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EventBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionState> */
				template <typename T = void* /*GENERICTYPE*/> T m_ActionMapStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionMapStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionState> */
				void set_m_ActionMapStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionMapStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionState> */
				template <typename T = void* /*GENERICTYPE*/> T m_ActionMapStateClones() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionMapStateClones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.InputActionState> */
				void set_m_ActionMapStateClones(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionMapStateClones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_CallbackDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CallbackDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputAction/CallbackContext> */
				void set_m_CallbackDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CallbackDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<System.Object,UnityEngine.InputSystem.InputActionChange> */
				template <typename T = void* /*GENERICTYPE*/> T m_ActionChangeDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionChangeDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<System.Object,UnityEngine.InputSystem.InputActionChange> */
				void set_m_ActionChangeDelegate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActionChangeDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventBuffer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_buffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_buffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SubscribeToAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsubscribeFromAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFromAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SubscribeTo(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SubscribeTo_1(BNM::IL2CPP::Il2CppObject* actionMap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionMap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsubscribeFrom(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsubscribeFrom_1(BNM::IL2CPP::Il2CppObject* actionMap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionMap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordAction(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisposeInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.InputSystem.Utilities.InputActionTrace/ActionEventPtr> */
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
				template <typename T = void> T HookOnActionChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookOnActionChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnhookOnActionChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookOnActionChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnActionChange(BNM::IL2CPP::Il2CppObject* actionOrMapOrAsset, int change) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActionChange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionOrMapOrAsset, change);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CloneActionStateBeforeBindingsChange(BNM::IL2CPP::Il2CppObject* actionMap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneActionStateBeforeBindingsChange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionMap);
				}
				
			};
		}
	}
}
