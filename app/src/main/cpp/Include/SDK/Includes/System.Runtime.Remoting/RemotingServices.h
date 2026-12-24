#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class RemotingServices

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "RemotingServices", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T uri_hash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uri_hash");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				static void set_uri_hash(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uri_hash");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _serializationFormatter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializationFormatter");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
				static void set__serializationFormatter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serializationFormatter");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _deserializationFormatter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deserializationFormatter");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryFormatter */
				static void set__deserializationFormatter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_deserializationFormatter");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T app_id() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("app_id");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_app_id(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("app_id");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T app_id_lock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("app_id_lock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_app_id_lock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("app_id_lock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T next_id() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next_id");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_next_id(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("next_id");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FieldSetterMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FieldSetterMethod");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.MethodInfo */
				static void set_FieldSetterMethod(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FieldSetterMethod");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FieldGetterMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FieldGetterMethod");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.MethodInfo */
				static void set_FieldGetterMethod(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FieldGetterMethod");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalExecute(BNM::IL2CPP::Il2CppObject* method, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** out_args) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("System.Runtime.Remoting::RemotingServices::InternalExecute");
					return (T)__bnm__method__(method, obj, parameters, out_args);
				}
				/* @brief Orig Type: System.Reflection.MethodBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetVirtualMethod(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* method) {
					static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Runtime.Remoting::RemotingServices::GetVirtualMethod");
					return (T)__bnm__method__(type, method);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsTransparentProxy(BNM::IL2CPP::Il2CppObject* proxy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTransparentProxy", 1);
					return __bnm__method__(proxy);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMethodReturnMessage */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalExecuteMessage(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* reqMsg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalExecuteMessage", 2);
					return __bnm__method__(target, reqMsg);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Connect(BNM::MonoType* classToProxy, BNM::Structures::Mono::String* url) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
					return __bnm__method__(classToProxy, url);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Connect_1(BNM::MonoType* classToProxy, BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 3);
					return __bnm__method__(classToProxy, url, data);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetServerTypeForUri(BNM::Structures::Mono::String* URI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerTypeForUri", 1);
					return __bnm__method__(URI);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Unmarshal(BNM::IL2CPP::Il2CppObject* objectRef) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unmarshal", 1);
					return __bnm__method__(objectRef);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Unmarshal_1(BNM::IL2CPP::Il2CppObject* objectRef, bool fRefine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unmarshal", 2);
					return __bnm__method__(objectRef, fRefine);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Marshal(BNM::IL2CPP::Il2CppObject* Obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Marshal", 1);
					return __bnm__method__(Obj);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Marshal_1(BNM::IL2CPP::Il2CppObject* Obj, BNM::Structures::Mono::String* ObjURI, BNM::MonoType* RequestedType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Marshal", 3);
					return __bnm__method__(Obj, ObjURI, RequestedType);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NewUri() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewUri", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRealProxy(BNM::IL2CPP::Il2CppObject* proxy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealProxy", 1);
					return __bnm__method__(proxy);
				}
				/* @brief Orig Type: System.Reflection.MethodBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodBaseFromMethodMessage(BNM::IL2CPP::Il2CppObject* msg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodBaseFromMethodMessage", 1);
					return __bnm__method__(msg);
				}
				/* @brief Orig Type: System.Reflection.MethodBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodBaseFromName(BNM::MonoType* type, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodBaseFromName", 3);
					return __bnm__method__(type, methodName, signature);
				}
				/* @brief Orig Type: System.Reflection.MethodBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindInterfaceMethod(BNM::MonoType* type, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInterfaceMethod", 3);
					return __bnm__method__(type, methodName, signature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetObjectData(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 3);
					return __bnm__method__(obj, info, context);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsOneWay(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOneWay", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientProxy(BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientProxy", 2);
					return __bnm__method__(entry, activationAttributes);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientProxy_1(BNM::MonoType* objectType, BNM::Structures::Mono::String* url, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientProxy", 3);
					return __bnm__method__(objectType, url, activationAttributes);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientProxy_2(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientProxy", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientProxyForContextBound(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientProxyForContextBound", 2);
					return __bnm__method__(type, activationAttributes);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Identity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetIdentityForUri(BNM::Structures::Mono::String* uri) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIdentityForUri", 1);
					return __bnm__method__(uri);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T RemoveAppNameFromUri(BNM::Structures::Mono::String* uri) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAppNameFromUri", 1);
					return __bnm__method__(uri);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ClientIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOrCreateClientIdentity(BNM::IL2CPP::Il2CppObject* objRef, BNM::MonoType* proxyType, BNM::IL2CPP::Il2CppObject** clientProxy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateClientIdentity", 3);
					return __bnm__method__(objRef, proxyType, clientProxy);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClientChannelSinkChain(BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject* channelData, BNM::IL2CPP::Il2CppObject** objectUri) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientChannelSinkChain", 3);
					return __bnm__method__(url, channelData, objectUri);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ClientActivatedIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateContextBoundObjectIdentity(BNM::MonoType* objectType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContextBoundObjectIdentity", 1);
					return __bnm__method__(objectType);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ClientActivatedIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientActivatedServerIdentity(BNM::IL2CPP::Il2CppObject* realObject, BNM::MonoType* objectType, BNM::Structures::Mono::String* objectUri) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientActivatedServerIdentity", 3);
					return __bnm__method__(realObject, objectType, objectUri);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ServerIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWellKnownServerIdentity(BNM::MonoType* objectType, BNM::Structures::Mono::String* objectUri, int mode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWellKnownServerIdentity", 3);
					return __bnm__method__(objectType, objectUri, mode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterServerIdentity(BNM::IL2CPP::Il2CppObject* identity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterServerIdentity", 1);
					return __bnm__method__(identity);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProxyForRemoteObject(BNM::IL2CPP::Il2CppObject* objref, BNM::MonoType* classToProxy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxyForRemoteObject", 2);
					return __bnm__method__(objref, classToProxy);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRemoteObject(BNM::IL2CPP::Il2CppObject* objRef, BNM::MonoType* proxyType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemoteObject", 2);
					return __bnm__method__(objRef, proxyType);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeCallData(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeCallData", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeCallData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeCallData", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeExceptionData(BNM::IL2CPP::Il2CppObject* ex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeExceptionData", 1);
					return __bnm__method__(ex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterInternalChannels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInternalChannels", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DisposeIdentity(BNM::IL2CPP::Il2CppObject* ident) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeIdentity", 1);
					return __bnm__method__(ident);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Identity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMessageTargetIdentity(BNM::IL2CPP::Il2CppObject* msg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMessageTargetIdentity", 1);
					return __bnm__method__(msg);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetMessageTargetIdentity(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* ident) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMessageTargetIdentity", 2);
					return __bnm__method__(msg, ident);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T UpdateOutArgObject(BNM::IL2CPP::Il2CppObject* pi, BNM::IL2CPP::Il2CppObject* local, BNM::IL2CPP::Il2CppObject* remote) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOutArgObject", 3);
					return __bnm__method__(pi, local, remote);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNormalizedUri(BNM::Structures::Mono::String* uri) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNormalizedUri", 1);
					return __bnm__method__(uri);
				}
				
			};
		}
	}
}
