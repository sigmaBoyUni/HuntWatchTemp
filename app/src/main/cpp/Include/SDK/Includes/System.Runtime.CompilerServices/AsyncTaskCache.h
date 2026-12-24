#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class AsyncTaskCache

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncTaskCache", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T TrueTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrueTask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
				static void set_TrueTask(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TrueTask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T FalseTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FalseTask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
				static void set_FalseTask(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FalseTask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32>[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Int32Tasks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Int32Tasks");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Int32>[] */
				static void set_Int32Tasks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Int32Tasks");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32>[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateInt32Tasks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInt32Tasks", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateCacheableTask(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCacheableTask", 1);
					return __bnm__method__(result);
				}
				
			};
		}
	}
}
