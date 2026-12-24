#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Proxies {
				class RealProxy : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Proxies", "RealProxy", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T class_to_proxy() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("class_to_proxy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					void set_class_to_proxy(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("class_to_proxy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetContext() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Contexts.Context */
					void set__targetContext(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.MarshalByRefObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _server() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_server");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.MarshalByRefObject */
					void set__server(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_server");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _targetDomainId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetDomainId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__targetDomainId(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_targetDomainId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _targetUri() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetUri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__targetUri(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_targetUri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _objectIdentity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objectIdentity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Identity */
					void set__objectIdentity(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objectIdentity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _objTP() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objTP");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set__objTP(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objTP");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _stubData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stubData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set__stubData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stubData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> static T InternalGetProxyType(BNM::IL2CPP::Il2CppObject* transparentProxy) {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Runtime.Remoting.Proxies::RealProxy::InternalGetProxyType");
						return (T)__bnm__method__(transparentProxy);
					}
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T GetProxiedType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxiedType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ObjectIdentity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectIdentity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ObjectIdentity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ObjectIdentity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T PrivateInvoke(System::Runtime::Remoting::Proxies::RealProxy* rp, BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject** exc, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** out_args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateInvoke", 4);
						return __bnm__method__(rp, msg, exc, out_args);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetTransparentProxy(BNM::Structures::Mono::String* className) {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System.Runtime.Remoting.Proxies::RealProxy::InternalGetTransparentProxy");
						return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, className);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTransparentProxy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransparentProxy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AttachServer(BNM::IL2CPP::Il2CppObject* s) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachServer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetTargetDomain(int domainId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetDomain", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](domainId);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAppDomainTarget() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppDomainTarget", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ProcessResponse(BNM::IL2CPP::Il2CppObject* mrm, BNM::IL2CPP::Il2CppObject* call) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessResponse", 2);
						return __bnm__method__(mrm, call);
					}
					
				};
			}
		}
	}
}
