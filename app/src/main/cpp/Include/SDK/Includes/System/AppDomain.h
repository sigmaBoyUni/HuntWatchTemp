#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AppDomain : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AppDomain", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T _mono_app_domain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mono_app_domain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set__mono_app_domain(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_mono_app_domain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _process_guid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_process_guid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__process_guid(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_process_guid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T type_resolve_in_progress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type_resolve_in_progress");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		static void set_type_resolve_in_progress(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("type_resolve_in_progress");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T assembly_resolve_in_progress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assembly_resolve_in_progress");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		static void set_assembly_resolve_in_progress(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assembly_resolve_in_progress");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T assembly_resolve_in_progress_refonly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assembly_resolve_in_progress_refonly");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
		static void set_assembly_resolve_in_progress_refonly(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assembly_resolve_in_progress_refonly");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _evidence() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_evidence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__evidence(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_evidence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _granted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_granted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__granted(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_granted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _principalPolicy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_principalPolicy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__principalPolicy(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_principalPolicy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.AssemblyLoadEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AssemblyLoad() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AssemblyLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AssemblyLoadEventHandler */
		void set_AssemblyLoad(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AssemblyLoad");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ResolveEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AssemblyResolve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AssemblyResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ResolveEventHandler */
		void set_AssemblyResolve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AssemblyResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.EventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DomainUnload() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DomainUnload");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.EventHandler */
		void set_DomainUnload(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DomainUnload");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.EventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessExit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProcessExit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.EventHandler */
		void set_ProcessExit(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ProcessExit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ResolveEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ResourceResolve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResourceResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ResolveEventHandler */
		void set_ResourceResolve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ResourceResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ResolveEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TypeResolve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ResolveEventHandler */
		void set_TypeResolve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TypeResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UnhandledExceptionEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UnhandledException() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnhandledException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UnhandledExceptionEventHandler */
		void set_UnhandledException(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnhandledException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.EventHandler`1<System.Runtime.ExceptionServices.FirstChanceExceptionEventArgs> */
		template <typename T = void* /*GENERICTYPE*/> T FirstChanceException() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FirstChanceException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.EventHandler`1<System.Runtime.ExceptionServices.FirstChanceExceptionEventArgs> */
		void set_FirstChanceException(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FirstChanceException");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _domain_manager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_domain_manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__domain_manager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_domain_manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ResolveEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReflectionOnlyAssemblyResolve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReflectionOnlyAssemblyResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ResolveEventHandler */
		void set_ReflectionOnlyAssemblyResolve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReflectionOnlyAssemblyResolve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _activation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__activation(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _applicationIdentity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_applicationIdentity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__applicationIdentity(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_applicationIdentity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T compatibility_switch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compatibility_switch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_compatibility_switch(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("compatibility_switch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAppXModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAppXModel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T getFriendlyName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::AppDomain::getFriendlyName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.AppDomain */
		template <typename T = System::AppDomain*> static T getCurDomain() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::AppDomain::getCurDomain");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.AppDomain */
		template <typename T = System::AppDomain*> static T get_CurrentDomain() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDomain", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Reflection.Assembly[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAssemblies(bool refOnly) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("System::AppDomain::GetAssemblies");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, refOnly);
		}
		/* @brief Orig Type: System.Reflection.Assembly[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAssemblies_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssemblies", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetData(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System::AppDomain::GetData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InitializeLifetimeService() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeLifetimeService", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadAssembly(BNM::Structures::Mono::String* assemblyRef, BNM::IL2CPP::Il2CppObject* securityEvidence, bool refOnly, int stackMark) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, bool, int))BNM::GetExternMethod("System::AppDomain::LoadAssembly");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, assemblyRef, securityEvidence, refOnly, stackMark);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadSatellite(BNM::IL2CPP::Il2CppObject* assemblyRef, bool throwOnError, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSatellite", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyRef, throwOnError, stackMark);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Load(BNM::Structures::Mono::String* assemblyString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyString);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Load_1(BNM::Structures::Mono::String* assemblyString, BNM::IL2CPP::Il2CppObject* assemblySecurity, bool refonly, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyString, assemblySecurity, refonly, stackMark);
		}
		/* @brief Orig Type: System.AppDomain */
		template <typename T = System::AppDomain*> static T InternalSetDomainByID(int domain_id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::AppDomain::InternalSetDomainByID");
			return (T)__bnm__method__(domain_id);
		}
		/* @brief Orig Type: System.AppDomain */
		template <typename T = System::AppDomain*> static T InternalSetDomain(System::AppDomain* context) {
			static auto __bnm__method__ = (T(*)(System::AppDomain*))BNM::GetExternMethod("System::AppDomain::InternalSetDomain");
			return (T)__bnm__method__(context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalPushDomainRefByID(int domain_id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::AppDomain::InternalPushDomainRefByID");
			return (T)__bnm__method__(domain_id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalPopDomainRef() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::AppDomain::InternalPopDomainRef");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalSetContext(BNM::IL2CPP::Il2CppObject* context) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::AppDomain::InternalSetContext");
			return (T)__bnm__method__(context);
		}
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalGetContext() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::AppDomain::InternalGetContext");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalGetDefaultContext() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::AppDomain::InternalGetDefaultContext");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InternalGetProcessGuid(BNM::Structures::Mono::String* newguid) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("System::AppDomain::InternalGetProcessGuid");
			return (T)__bnm__method__(newguid);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvokeInDomainByID(int domain_id, BNM::IL2CPP::Il2CppObject* method, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeInDomainByID", 4);
			return __bnm__method__(domain_id, method, obj, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetProcessGuid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProcessGuid", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalIsFinalizingForUnload(int domain_id) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::AppDomain::InternalIsFinalizingForUnload");
			return (T)__bnm__method__(domain_id);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsFinalizingForUnload() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFinalizingForUnload", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T getDomainID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getDomainID", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoAssemblyLoad(BNM::IL2CPP::Il2CppObject* assembly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoAssemblyLoad", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assembly);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoAssemblyResolve(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* requestingAssembly, bool refonly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoAssemblyResolve", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, requestingAssembly, refonly);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoTypeResolve(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoTypeResolve", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoResourceResolve(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* requesting) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoResourceResolve", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, requesting);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoDomainUnload() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoDomainUnload", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMarshalledDomainObjRef() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMarshalledDomainObjRef", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessMessageInDomain(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arrRequest, BNM::IL2CPP::Il2CppObject* cadMsg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** arrResponse, BNM::IL2CPP::Il2CppObject** cadMrm) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMessageInDomain", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arrRequest, cadMsg, arrResponse, cadMrm);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_AssemblyLoad(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_AssemblyLoad", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_AssemblyLoad(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_AssemblyLoad", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_DomainUnload(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DomainUnload", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_DomainUnload(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DomainUnload", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_UnhandledException(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UnhandledException", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_UnhandledException(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UnhandledException", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
