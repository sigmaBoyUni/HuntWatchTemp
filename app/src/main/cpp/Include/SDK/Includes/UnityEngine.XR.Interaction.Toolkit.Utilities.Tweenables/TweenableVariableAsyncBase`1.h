#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						class TweenableVariableAsyncBase$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables", "TweenableVariableAsyncBase`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_CurveDirty() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurveDirty");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_CurveDirty(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CurveDirty");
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
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_HasJobPending() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasJobPending");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_HasJobPending(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasJobPending");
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
							
							/* @brief Orig Type: T */
							template <typename T = void*> T get_Value() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_Value(void* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Dispose() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Collections.NativeCurve */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNativeCurve() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeCurve", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T RefreshCurve() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshCurve", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T PreprocessTween() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessTween", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ExecuteTween(void* startValue, void* targetValue, float tweenAmount, bool useCurve) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteTween", 4);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue, tweenAmount, useCurve);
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
							/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T GetJobOutputStore() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJobOutputStore", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAnimationCurveChanged(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAnimationCurveChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T CompleteJob() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteJob", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
