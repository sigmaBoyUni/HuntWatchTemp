#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class MonoMethodMessage : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "MonoMethodMessage", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Reflection.RuntimeMethodInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T method() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.RuntimeMethodInfo */
					void set_method(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("method");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T args() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					void set_args(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T names() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("names");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set_names(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("names");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T arg_types() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arg_types");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_arg_types(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("arg_types");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ctx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					void set_ctx(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ctx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T rval() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rval");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_rval(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rval");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T exc() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exc");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Exception */
					void set_exc(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("exc");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.AsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncResult() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncResult");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.AsyncResult */
					void set_asyncResult(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncResult");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CallType */
					template <typename T = int> T call_type() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("call_type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.CallType */
					void set_call_type(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("call_type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T uri() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_uri(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.MCMDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T properties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.MCMDictionary */
					void set_properties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T identity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("identity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Identity */
					void set_identity(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("identity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Type[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T methodSignature() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("methodSignature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type[] */
					void set_methodSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("methodSignature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitMessage(BNM::IL2CPP::Il2CppObject* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* out_args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method, out_args);
					}
					/* @brief Orig Type: System.Reflection.MethodInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodInfo(BNM::MonoType* type, BNM::Structures::Mono::String* methodName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodInfo", 2);
						return __bnm__method__(type, methodName);
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_ArgCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArgCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Args() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Args", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: System.Reflection.MethodBase */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodBase() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodBase", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_MethodName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodSignature() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodSignature", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_TypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Uri() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uri", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Uri(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Uri", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetArg(int arg_num) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArg", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg_num);
					}
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Exception() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exception", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_OutArgCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutArgCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_OutArgs() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutArgs", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Runtime_Remoting_Messaging_IInternalMessage_get_TargetIdentity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Remoting.Messaging.IInternalMessage.get_TargetIdentity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Runtime_Remoting_Messaging_IInternalMessage_set_TargetIdentity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Remoting.Messaging.IInternalMessage.set_TargetIdentity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.AsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncResult() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncResult", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CallType */
					template <typename T = int> T get_CallType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T NeedsOutProcessing(BNM::IL2CPP::Il2CppObject** outCount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsOutProcessing", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outCount);
					}
					
				};
			}
		}
	}
}
