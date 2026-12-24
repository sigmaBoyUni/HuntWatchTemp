#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class Identity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "Identity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _objectUri() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objectUri");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__objectUri(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_objectUri");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _channelSink() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channelSink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				void set__channelSink(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_channelSink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _envoySink() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_envoySink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				void set__envoySink(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_envoySink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _clientDynamicProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clientDynamicProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
				void set__clientDynamicProperties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_clientDynamicProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _serverDynamicProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serverDynamicProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
				void set__serverDynamicProperties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serverDynamicProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _objRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.ObjRef */
				void set__objRef(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateObjRef(BNM::MonoType* requestedType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObjRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedType);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChannelSink() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelSink", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ChannelSink(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChannelSink", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnvoySink() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnvoySink", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ObjectUri() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectUri", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ObjectUri(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ObjectUri", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsConnected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Disposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Disposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Disposed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Disposed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Contexts.DynamicPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientDynamicProperties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientDynamicProperties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasServerDynamicSinks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasServerDynamicSinks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyClientDynamicSinks(bool start, BNM::IL2CPP::Il2CppObject* req_msg, bool client_site, bool async) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyClientDynamicSinks", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, req_msg, client_site, async);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyServerDynamicSinks(bool start, BNM::IL2CPP::Il2CppObject* req_msg, bool client_site, bool async) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyServerDynamicSinks", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, req_msg, client_site, async);
				}
				
			};
		}
	}
}
