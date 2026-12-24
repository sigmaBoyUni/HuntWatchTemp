#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class EndPointListener : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "EndPointListener", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T listener() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListener */
			void set_listener(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T endpoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endpoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPEndPoint */
			void set_endpoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endpoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Sockets.Socket */
			void set_sock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T prefixes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefixes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_prefixes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prefixes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T unhandled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unhandled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_unhandled(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unhandled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T all() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("all");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_all(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("all");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cert() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			void set_cert(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T secure() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_secure(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Net.HttpConnection,System.Net.HttpConnection> */
			template <typename T = void* /*GENERICTYPE*/> T unregistered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unregistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Net.HttpConnection,System.Net.HttpConnection> */
			void set_unregistered(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("unregistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Listener() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Listener", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Accept(BNM::IL2CPP::Il2CppObject* socket, BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* accepted) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Accept", 3);
				return __bnm__method__(socket, e, accepted);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ProcessAccept(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessAccept", 1);
				return __bnm__method__(args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnAccept(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAccept", 2);
				return __bnm__method__(sender, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveConnection(BNM::IL2CPP::Il2CppObject* conn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](conn);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T BindContext(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnbindContext(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SearchListener(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject** prefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchListener", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, prefix);
			}
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MatchFromList(BNM::Structures::Mono::String* host, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* list, BNM::IL2CPP::Il2CppObject** prefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchFromList", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, path, list, prefix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSpecial(BNM::IL2CPP::Il2CppObject* coll, BNM::IL2CPP::Il2CppObject* prefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpecial", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coll, prefix);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveSpecial(BNM::IL2CPP::Il2CppObject* coll, BNM::IL2CPP::Il2CppObject* prefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSpecial", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coll, prefix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckIfRemove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfRemove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPrefix(BNM::IL2CPP::Il2CppObject* prefix, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPrefix", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prefix, listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemovePrefix(BNM::IL2CPP::Il2CppObject* prefix, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePrefix", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prefix, listener);
			}
			
		};
	}
}
