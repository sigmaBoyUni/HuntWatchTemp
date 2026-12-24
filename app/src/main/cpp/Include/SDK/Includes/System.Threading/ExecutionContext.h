#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ExecutionContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ExecutionContext", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SynchronizationContext */
			void set__syncContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncContextNoFlow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncContextNoFlow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SynchronizationContext */
			void set__syncContextNoFlow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncContextNoFlow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _logicalCallContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logicalCallContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
			void set__logicalCallContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_logicalCallContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Remoting.Messaging.IllogicalCallContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _illogicalCallContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_illogicalCallContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Remoting.Messaging.IllogicalCallContext */
			void set__illogicalCallContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_illogicalCallContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext/Flags */
			template <typename T = int> T _flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext/Flags */
			void set__flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Threading.IAsyncLocal,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _localValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Threading.IAsyncLocal,System.Object> */
			void set__localValues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_localValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Threading.IAsyncLocal> */
			template <typename T = void* /*GENERICTYPE*/> T _localChangeNotifications() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localChangeNotifications");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Threading.IAsyncLocal> */
			void set__localChangeNotifications(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_localChangeNotifications");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> static T s_dummyDefaultEC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_dummyDefaultEC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			static void set_s_dummyDefaultEC(System::Threading::ExecutionContext* value) {
				static BNM::Field<System::Threading::ExecutionContext*> __bnm__field__ = StaticClass().GetField("s_dummyDefaultEC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			static void set_Default(System::Threading::ExecutionContext* value) {
				static BNM::Field<System::Threading::ExecutionContext*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isNewCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isNewCapture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isNewCapture(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isNewCapture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isFlowSuppressed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFlowSuppressed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isFlowSuppressed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isFlowSuppressed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPreAllocatedDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPreAllocatedDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnAsyncLocalContextChanged(System::Threading::ExecutionContext* previous, System::Threading::ExecutionContext* current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAsyncLocalContextChanged", 2);
				return __bnm__method__(previous, current);
			}
			/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogicalCallContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogicalCallContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LogicalCallContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogicalCallContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Runtime.Remoting.Messaging.IllogicalCallContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IllogicalCallContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IllogicalCallContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IllogicalCallContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IllogicalCallContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SynchronizationContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SynchronizationContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SynchronizationContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SynchronizationContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SynchronizationContextNoFlow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SynchronizationContextNoFlow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SynchronizationContextNoFlow(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SynchronizationContextNoFlow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Run(System::Threading::ExecutionContext* executionContext, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 3);
				return __bnm__method__(executionContext, callback, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Run_1(System::Threading::ExecutionContext* executionContext, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, bool preserveSyncCtx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 4);
				return __bnm__method__(executionContext, callback, state, preserveSyncCtx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunInternal(System::Threading::ExecutionContext* executionContext, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunInternal", 3);
				return __bnm__method__(executionContext, callback, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunInternal_1(System::Threading::ExecutionContext* executionContext, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, bool preserveSyncCtx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunInternal", 4);
				return __bnm__method__(executionContext, callback, state, preserveSyncCtx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EstablishCopyOnWriteScope(BNM::IL2CPP::Il2CppObject* ecsw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstablishCopyOnWriteScope", 1);
				return __bnm__method__(ecsw);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EstablishCopyOnWriteScope_1(BNM::IL2CPP::Il2CppObject* currentThread, bool knownNullWindowsIdentity, BNM::IL2CPP::Il2CppObject* ecsw) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EstablishCopyOnWriteScope", 3);
				return __bnm__method__(currentThread, knownNullWindowsIdentity, ecsw);
			}
			/* @brief Orig Type: System.Threading.ExecutionContextSwitcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetExecutionContext(System::Threading::ExecutionContext* executionContext, bool preserveSyncCtx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExecutionContext", 2);
				return __bnm__method__(executionContext, preserveSyncCtx);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> T CreateCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> T CreateMutableCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMutableCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFlowSuppressed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFlowSuppressed", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> static T Capture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Capture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> static T FastCapture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastCapture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = System::Threading::ExecutionContext*> static T Capture_1(int stackMark, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Capture", 2);
				return __bnm__method__(stackMark, options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefaultFTContext(bool ignoreSyncCtx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultFTContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignoreSyncCtx);
			}
			
		};
	}
}
