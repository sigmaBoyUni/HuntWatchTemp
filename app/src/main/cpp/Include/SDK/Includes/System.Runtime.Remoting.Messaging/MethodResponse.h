#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class MethodResponse : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "MethodResponse", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _methodName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__methodName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_methodName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _uri() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__uri(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _typeName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_typeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__typeName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_typeName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Reflection.MethodBase */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _methodBase() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodBase");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.MethodBase */
					void set__methodBase(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_methodBase");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _returnValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_returnValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set__returnValue(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_returnValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _exception() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exception");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Exception */
					void set__exception(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_exception");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Type[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _methodSignature() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodSignature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type[] */
					void set__methodSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_methodSignature");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.ArgInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _inArgInfo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inArgInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.ArgInfo */
					void set__inArgInfo(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_inArgInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _args() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					void set__args(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _outArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					void set__outArgs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_outArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMethodCallMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _callMsg() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callMsg");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMethodCallMessage */
					void set__callMsg(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callMsg");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _callContext() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					void set__callContext(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetIdentity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetIdentity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Identity */
					void set__targetIdentity(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetIdentity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ExternalProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExternalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IDictionary */
					void set_ExternalProperties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ExternalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IDictionary */
					void set_InternalProperties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InternalProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitMethodProperty(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitMethodProperty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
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
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Exception() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exception", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogicalCallContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogicalCallContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_OutArgs() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutArgs", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnValue", 0);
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
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T System_Runtime_Remoting_Messaging_IInternalMessage_get_Uri() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Remoting.Messaging.IInternalMessage.get_Uri", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Runtime_Remoting_Messaging_IInternalMessage_set_Uri(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Remoting.Messaging.IInternalMessage.set_Uri", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetArg(int argNum) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArg", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](argNum);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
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
					
				};
			}
		}
	}
}
