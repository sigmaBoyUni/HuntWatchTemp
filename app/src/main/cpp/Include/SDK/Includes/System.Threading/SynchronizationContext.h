#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class SynchronizationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SynchronizationContext", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.SynchronizationContextProperties */
			template <typename T = int> T _props() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_props");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SynchronizationContextProperties */
			void set__props(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_props");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_cachedPreparedType1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType1");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_cachedPreparedType1(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType1");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_cachedPreparedType2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_cachedPreparedType2(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_cachedPreparedType3() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType3");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_cachedPreparedType3(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType3");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_cachedPreparedType4() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType4");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_cachedPreparedType4(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType4");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T s_cachedPreparedType5() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType5");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_s_cachedPreparedType5(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedPreparedType5");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsWaitNotificationRequired() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWaitNotificationRequired", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Post(BNM::IL2CPP::Il2CppObject* d, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OperationStarted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationStarted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OperationCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Wait(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, bool waitAll, int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](waitHandles, waitAll, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitHelper(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* waitHandles, bool waitAll, int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitHelper", 3);
				return __bnm__method__(waitHandles, waitAll, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetSynchronizationContext(System::Threading::SynchronizationContext* syncContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSynchronizationContext", 1);
				return __bnm__method__(syncContext);
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = System::Threading::SynchronizationContext*> static T get_Current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = System::Threading::SynchronizationContext*> static T get_CurrentNoFlow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNoFlow", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = System::Threading::SynchronizationContext*> static T GetThreadLocalContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThreadLocalContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = System::Threading::SynchronizationContext*> T CreateCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = System::Threading::SynchronizationContext*> static T get_CurrentExplicit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentExplicit", 0);
				return __bnm__method__();
			}
			
		};
	}
}
