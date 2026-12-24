#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		namespace LowLevel {
			namespace Unsafe {
				class JobsUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Jobs.LowLevel.Unsafe", "JobsUtility", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					/* @brief Orig Type: Unity.Jobs.LowLevel.Unsafe.JobsUtility/PanicFunction_ */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T PanicFunction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PanicFunction");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Jobs.LowLevel.Unsafe.JobsUtility/PanicFunction_ */
					static void set_PanicFunction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PanicFunction");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T GetWorkStealingRange(BNM::IL2CPP::Il2CppObject* ranges, int jobIndex, BNM::IL2CPP::Il2CppObject** beginIndex, BNM::IL2CPP::Il2CppObject** endIndex) {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Unity.Jobs.LowLevel.Unsafe::JobsUtility::GetWorkStealingRange");
						return (T)__bnm__method__(ranges, jobIndex, beginIndex, endIndex);
					}
					/* @brief Orig Type: Unity.Jobs.JobHandle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T Schedule(BNM::IL2CPP::Il2CppObject* parameters) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 1);
						return __bnm__method__(parameters);
					}
					/* @brief Orig Type: Unity.Jobs.JobHandle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T ScheduleParallelFor(BNM::IL2CPP::Il2CppObject* parameters, int arrayLength, int innerloopBatchCount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleParallelFor", 3);
						return __bnm__method__(parameters, arrayLength, innerloopBatchCount);
					}
					/* @brief Orig Type: System.IntPtr */
					template <typename T = BNM::Types::nuint> static T CreateJobReflectionData(BNM::MonoType* wrapperJobType, BNM::MonoType* userJobType, BNM::IL2CPP::Il2CppObject* managedJobFunction0, BNM::IL2CPP::Il2CppObject* managedJobFunction1, BNM::IL2CPP::Il2CppObject* managedJobFunction2) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::MonoType*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Unity.Jobs.LowLevel.Unsafe::JobsUtility::CreateJobReflectionData");
						return (T)__bnm__method__(wrapperJobType, userJobType, managedJobFunction0, managedJobFunction1, managedJobFunction2);
					}
					/* @brief Orig Type: System.IntPtr */
					template <typename T = BNM::Types::nuint> static T CreateJobReflectionData_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* managedJobFunction0, BNM::IL2CPP::Il2CppObject* managedJobFunction1, BNM::IL2CPP::Il2CppObject* managedJobFunction2) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJobReflectionData", 4);
						return __bnm__method__(type, managedJobFunction0, managedJobFunction1, managedJobFunction2);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T set_JobCompilerEnabled(bool $value) {
						static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("Unity.Jobs.LowLevel.Unsafe::JobsUtility::set_JobCompilerEnabled");
						return (T)__bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InvokePanicFunction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokePanicFunction", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Schedule_Injected(BNM::IL2CPP::Il2CppObject* parameters, BNM::IL2CPP::Il2CppObject** ret) {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Unity.Jobs.LowLevel.Unsafe::JobsUtility::Schedule_Injected");
						return (T)__bnm__method__(parameters, ret);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ScheduleParallelFor_Injected(BNM::IL2CPP::Il2CppObject* parameters, int arrayLength, int innerloopBatchCount, BNM::IL2CPP::Il2CppObject** ret) {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Unity.Jobs.LowLevel.Unsafe::JobsUtility::ScheduleParallelFor_Injected");
						return (T)__bnm__method__(parameters, arrayLength, innerloopBatchCount, ret);
					}
					
				};
			}
		}
	}
}
