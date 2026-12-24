#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class BaseAsyncAffordanceStateReceiver$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "BaseAsyncAffordanceStateReceiver`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_JobOutputStore() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_JobOutputStore");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.Collections.NativeArray`1<T> */
							void set_m_JobOutputStore(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_JobOutputStore");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Collections.NativeCurve */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NativeCurve() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NativeCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Collections.NativeCurve */
							void set_m_NativeCurve(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NativeCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.Jobs.JobHandle */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastJobHandle() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastJobHandle");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.Jobs.JobHandle */
							void set_m_LastJobHandle(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastJobHandle");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_OutputInitialized() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OutputInitialized");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_OutputInitialized(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OutputInitialized");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.Jobs.JobHandle */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T HandleTween(float tweenTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tweenTarget);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UpdateStateFromCompletedJob() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStateFromCompletedJob", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.Jobs.JobHandle */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T ScheduleTweenJob(void* jobData) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleTweenJob", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jobData);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceThemeChanged(void* /*GENERICTYPE*/ newValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceThemeChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
							}
							/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T GetJobOutputStore() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJobOutputStore", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
