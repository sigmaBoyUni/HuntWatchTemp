#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Thread : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Thread", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.LocalDataStoreMgr */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_LocalDataStoreMgr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LocalDataStoreMgr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.LocalDataStoreMgr */
			static void set_s_LocalDataStoreMgr(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_LocalDataStoreMgr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.LocalDataStoreHolder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_LocalDataStore() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LocalDataStore");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.LocalDataStoreHolder */
			static void set_s_LocalDataStore(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_LocalDataStore");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_CurrentCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentCulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_m_CurrentCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentCulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_CurrentUICulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentUICulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_m_CurrentUICulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentUICulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T s_asyncLocalCurrentCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_asyncLocalCurrentCulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> */
			static void set_s_asyncLocalCurrentCulture(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_asyncLocalCurrentCulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T s_asyncLocalCurrentUICulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_asyncLocalCurrentUICulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AsyncLocal`1<System.Globalization.CultureInfo> */
			static void set_s_asyncLocalCurrentUICulture(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_asyncLocalCurrentUICulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.InternalThread */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T internal_thread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internal_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.InternalThread */
			void set_internal_thread(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("internal_thread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ThreadStartArg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThreadStartArg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_ThreadStartArg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ThreadStartArg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pending_exception() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pending_exception");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_pending_exception(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pending_exception");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Thread */
			template <typename T = System::Threading::Thread*> static T current_thread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_thread");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Thread */
			static void set_current_thread(System::Threading::Thread* value) {
				static BNM::Field<System::Threading::Thread*> __bnm__field__ = StaticClass().GetField("current_thread");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.MulticastDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Delegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.MulticastDelegate */
			void set_m_Delegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ExecutionContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExecutionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set_m_ExecutionContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ExecutionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ExecutionContextBelongsToOuterScope() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExecutionContextBelongsToOuterScope");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ExecutionContextBelongsToOuterScope(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ExecutionContextBelongsToOuterScope");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Principal.IPrincipal */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T principal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("principal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Principal.IPrincipal */
			void set_principal(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("principal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T principal_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("principal_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_principal_version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("principal_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start_1(BNM::IL2CPP::Il2CppObject* parameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameter);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start_2(int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stackMark);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext/Reader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExecutionContextReader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExecutionContextReader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExecutionContextBelongsToCurrentScope() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExecutionContextBelongsToCurrentScope", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExecutionContextBelongsToCurrentScope(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExecutionContextBelongsToCurrentScope", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMutableExecutionContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMutableExecutionContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetExecutionContext(BNM::IL2CPP::Il2CppObject* $value, bool belongsToCurrentScope) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExecutionContext", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, belongsToCurrentScope);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetExecutionContext_1(BNM::IL2CPP::Il2CppObject* $value, bool belongsToCurrentScope) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExecutionContext", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, belongsToCurrentScope);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Priority(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Priority", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPriorityNative(int priority) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Thread::SetPriorityNative");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, priority);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T JoinInternal(int millisecondsTimeout) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Thread::JoinInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Join() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Join_1(int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SleepInternal(int millisecondsTimeout) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Threading::Thread::SleepInternal");
				return (T)__bnm__method__(millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Sleep(int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sleep", 1);
				return __bnm__method__(millisecondsTimeout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T YieldInternal() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Thread::YieldInternal");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Yield() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Yield", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStartHelper(BNM::IL2CPP::Il2CppObject* start, int maxStackSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStartHelper", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, maxStackSize);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentUICulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentUICulture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentUICultureNoAppX() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentUICultureNoAppX", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentCulture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentCultureNoAppX() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentCultureNoAppX", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MemoryBarrier() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Thread::MemoryBarrier");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ConstructInternalThread() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::ConstructInternalThread");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Threading.InternalThread */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Internal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Internal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetCurrentThread_icall(BNM::IL2CPP::Il2CppObject* thread) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::GetCurrentThread_icall");
				return (T)__bnm__method__(thread);
			}
			/* @brief Orig Type: System.Threading.Thread */
			template <typename T = System::Threading::Thread*> static T GetCurrentThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentThread", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.Thread */
			template <typename T = System::Threading::Thread*> static T get_CurrentThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentThread", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetDomainID() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Thread::GetDomainID");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Thread_internal(BNM::IL2CPP::Il2CppObject* start) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::Thread_internal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, start);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsThreadPoolThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsThreadPoolThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsThreadPoolThreadInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsThreadPoolThreadInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAlive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAlive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsBackground(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsBackground", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetName_internal(BNM::IL2CPP::Il2CppObject* thread) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::GetName_internal");
				return (T)__bnm__method__(thread);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetName_icall(BNM::IL2CPP::Il2CppObject* thread, void* /*POINTER*/ name, int nameLength) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, void* /*POINTER*/, int))BNM::GetExternMethod("System.Threading::Thread::SetName_icall");
				return (T)__bnm__method__(thread, name, nameLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetName_internal(BNM::IL2CPP::Il2CppObject* thread, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetName_internal", 2);
				return __bnm__method__(thread, name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.ThreadState */
			template <typename T = int> T get_ThreadState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThreadState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Abort_internal(BNM::IL2CPP::Il2CppObject* thread, BNM::IL2CPP::Il2CppObject* stateInfo) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::Abort_internal");
				return (T)__bnm__method__(thread, stateInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SpinWait_nop() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Thread::SpinWait_nop");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SpinWait(int iterations) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpinWait", 1);
				return __bnm__method__(iterations);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartInternal(BNM::IL2CPP::Il2CppObject* principal, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](principal, stackMark);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetState(BNM::IL2CPP::Il2CppObject* thread, int set) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Thread::SetState");
				return (T)__bnm__method__(thread, set);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClrState(BNM::IL2CPP::Il2CppObject* thread, int clr) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Thread::ClrState");
				return (T)__bnm__method__(thread, clr);
			}
			/* @brief Orig Type: System.Threading.ThreadState */
			template <typename T = int> static T GetState(BNM::IL2CPP::Il2CppObject* thread) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Thread::GetState");
				return (T)__bnm__method__(thread);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SystemMaxStackStize() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Thread::SystemMaxStackStize");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetProcessDefaultStackSize(int maxStackSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessDefaultStackSize", 1);
				return __bnm__method__(maxStackSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetStart(BNM::IL2CPP::Il2CppObject* start, int maxStackSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStart", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, maxStackSize);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ManagedThreadId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ManagedThreadId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BeginCriticalRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginCriticalRegion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndCriticalRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndCriticalRegion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.ThreadState */
			template <typename T = int> T ValidateThreadState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateThreadState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
