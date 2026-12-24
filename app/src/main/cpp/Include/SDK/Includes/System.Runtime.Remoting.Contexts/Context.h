#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class Context : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "Context", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T domain_id() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("domain_id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_domain_id(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("domain_id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T context_id() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context_id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_context_id(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("context_id");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.UIntPtr */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T static_data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("static_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.UIntPtr */
					void set_static_data(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("static_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.UIntPtr */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.UIntPtr */
					void set_data(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T local_slots() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("local_slots");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					static void set_local_slots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("local_slots");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T default_server_context_sink() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("default_server_context_sink");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					static void set_default_server_context_sink(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("default_server_context_sink");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T server_context_sink_chain() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("server_context_sink_chain");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					void set_server_context_sink_chain(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("server_context_sink_chain");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T client_context_sink_chain() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client_context_sink_chain");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					void set_client_context_sink_chain(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client_context_sink_chain");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.Runtime.Remoting.Contexts.IContextProperty> */
					template <typename T = void* /*GENERICTYPE*/> T context_properties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.Runtime.Remoting.Contexts.IContextProperty> */
					void set_context_properties(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("context_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T global_count() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("global_count");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_global_count(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("global_count");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.LocalDataStoreHolder */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _localDataStore() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localDataStore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.LocalDataStoreHolder */
					void set__localDataStore(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_localDataStore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.LocalDataStoreMgr */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _localDataStoreMgr() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localDataStoreMgr");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.LocalDataStoreMgr */
					static void set__localDataStoreMgr(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_localDataStoreMgr");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T global_dynamic_properties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("global_dynamic_properties");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
					static void set_global_dynamic_properties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("global_dynamic_properties");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T context_dynamic_properties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context_dynamic_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
					void set_context_dynamic_properties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context_dynamic_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.ContextCallbackObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T callback_object() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback_object");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Contexts.ContextCallbackObject */
					void set_callback_object(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback_object");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterContext(System::Runtime::Remoting::Contexts::Context* ctx) {
						static auto __bnm__method__ = (T(*)(System::Runtime::Remoting::Contexts::Context*))BNM::GetExternMethod("System.Runtime.Remoting.Contexts::Context::RegisterContext");
						return (T)__bnm__method__(ctx);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ReleaseContext(System::Runtime::Remoting::Contexts::Context* ctx) {
						static auto __bnm__method__ = (T(*)(System::Runtime::Remoting::Contexts::Context*))BNM::GetExternMethod("System.Runtime.Remoting.Contexts::Context::ReleaseContext");
						return (T)__bnm__method__(ctx);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Finalize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
					template <typename T = System::Runtime::Remoting::Contexts::Context*> static T get_DefaultContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultContext", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_ContextID() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextID", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.IContextProperty[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ContextProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsDefaultContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefaultContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_NeedsContextSink() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeedsContextSink", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T RegisterDynamicProperty(BNM::IL2CPP::Il2CppObject* prop, BNM::IL2CPP::Il2CppObject* obj, System::Runtime::Remoting::Contexts::Context* ctx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDynamicProperty", 3);
						return __bnm__method__(prop, obj, ctx);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T UnregisterDynamicProperty(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* obj, System::Runtime::Remoting::Contexts::Context* ctx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDynamicProperty", 3);
						return __bnm__method__(name, obj, ctx);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDynamicPropertyCollection(BNM::IL2CPP::Il2CppObject* obj, System::Runtime::Remoting::Contexts::Context* ctx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDynamicPropertyCollection", 2);
						return __bnm__method__(obj, ctx);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T NotifyGlobalDynamicSinks(bool start, BNM::IL2CPP::Il2CppObject* req_msg, bool client_site, bool async) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyGlobalDynamicSinks", 4);
						return __bnm__method__(start, req_msg, client_site, async);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T get_HasGlobalDynamicSinks() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasGlobalDynamicSinks", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T NotifyDynamicSinks(bool start, BNM::IL2CPP::Il2CppObject* req_msg, bool client_site, bool async) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDynamicSinks", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, req_msg, client_site, async);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasDynamicSinks() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDynamicSinks", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasExitSinks() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasExitSinks", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.IContextProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetProperty(BNM::IL2CPP::Il2CppObject* prop) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Freeze() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Freeze", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServerContextSinkChain() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerContextSinkChain", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClientContextSinkChain() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientContextSinkChain", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateServerObjectSinkChain(BNM::IL2CPP::Il2CppObject* obj, bool forceInternalExecute) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateServerObjectSinkChain", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, forceInternalExecute);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEnvoySink(BNM::IL2CPP::Il2CppObject* serverObject) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEnvoySink", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverObject);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
					template <typename T = System::Runtime::Remoting::Contexts::Context*> static T SwitchToContext(System::Runtime::Remoting::Contexts::Context* newContext) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToContext", 1);
						return __bnm__method__(newContext);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
					template <typename T = System::Runtime::Remoting::Contexts::Context*> static T CreateNewContext(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewContext", 1);
						return __bnm__method__(msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DoCallBack(BNM::IL2CPP::Il2CppObject* deleg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoCallBack", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deleg);
					}
					/* @brief Orig Type: System.LocalDataStore */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MyLocalStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MyLocalStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.LocalDataStoreSlot */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllocateDataSlot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateDataSlot", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.LocalDataStoreSlot */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllocateNamedDataSlot(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateNamedDataSlot", 1);
						return __bnm__method__(name);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T FreeNamedDataSlot(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeNamedDataSlot", 1);
						return __bnm__method__(name);
					}
					/* @brief Orig Type: System.LocalDataStoreSlot */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNamedDataSlot(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNamedDataSlot", 1);
						return __bnm__method__(name);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetData(BNM::IL2CPP::Il2CppObject* slot) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 1);
						return __bnm__method__(slot);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T SetData(BNM::IL2CPP::Il2CppObject* slot, BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 2);
						return __bnm__method__(slot, data);
					}
					
				};
			}
		}
	}
}
