#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						class BaseAffordanceStateProvider : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "BaseAffordanceStateProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_TransitionDuration() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransitionDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_TransitionDuration(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TransitionDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							template <typename T = void* /*GENERICTYPE*/> T m_AffordanceStateData() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceStateData");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							void set_m_AffordanceStateData(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AffordanceStateData");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.IAsyncAffordanceStateReceiver> */
							template <typename T = void* /*GENERICTYPE*/> T m_AsyncAffordanceReceivers() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsyncAffordanceReceivers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.IAsyncAffordanceStateReceiver> */
							void set_m_AsyncAffordanceReceivers(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AsyncAffordanceReceivers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.ISynchronousAffordanceStateReceiver> */
							template <typename T = void* /*GENERICTYPE*/> T m_SynchronousAffordanceReceivers() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronousAffordanceReceivers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.ISynchronousAffordanceStateReceiver> */
							void set_m_SynchronousAffordanceReceivers(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SynchronousAffordanceReceivers");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.List`1<Unity.Jobs.JobHandle> */
							template <typename T = void* /*GENERICTYPE*/> T m_ScheduledJobs() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScheduledJobs");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.List`1<Unity.Jobs.JobHandle> */
							void set_m_ScheduledJobs(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScheduledJobs");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
							void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_TimeSinceLastStateUpdate() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeSinceLastStateUpdate");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_TimeSinceLastStateUpdate(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeSinceLastStateUpdate");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_IsFirstFrame() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsFirstFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_IsFirstFrame(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsFirstFrame");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_CompletingTweens() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CompletingTweens");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_CompletingTweens(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CompletingTweens");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_InterpolationSpeed() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InterpolationSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_InterpolationSpeed(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InterpolationSpeed");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T m_MaxTransitionDuration() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxTransitionDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							void set_m_MaxTransitionDuration(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxTransitionDuration");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T get_transitionDuration() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transitionDuration", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_transitionDuration(float $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transitionDuration", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_isCurrentlyTransitioning() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCurrentlyTransitioning", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							template <typename T = void* /*GENERICTYPE*/> T get_currentAffordanceStateData() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAffordanceStateData", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnValidate() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
							template <typename T = void> T Update() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T BindToProviders() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToProviders", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ClearBindings() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBindings", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T AddBinding(BNM::IL2CPP::Il2CppObject* binding) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binding);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UpdateAffordanceState(BNM::IL2CPP::Il2CppObject* newAffordanceStateData) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAffordanceState", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAffordanceStateData);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceStateUpdated(BNM::IL2CPP::Il2CppObject* newAffordanceStateData) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceStateUpdated", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAffordanceStateData);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T RegisterAffordanceReceiver(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T RegisterAffordanceReceiver_1(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T RegisterAffordanceReceiver_2(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T UnregisterAffordanceReceiver(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T UnregisterAffordanceReceiver_1(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T UnregisterAffordanceReceiver_2(BNM::IL2CPP::Il2CppObject* receiver) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAffordanceReceiver", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receiver);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T CompleteJobs() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteJobs", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T DoTween(float tweenTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tweenTarget);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RefreshTransitionDuration() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshTransitionDuration", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
