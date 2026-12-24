#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class ServerIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "ServerIdentity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T _objectType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objectType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set__objectType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_objectType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.MarshalByRefObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _serverObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serverObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.MarshalByRefObject */
				void set__serverObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serverObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _serverSink() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serverSink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				void set__serverSink(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serverSink");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _context() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Contexts.Context */
				void set__context(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Lifetime.Lease */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lease() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lease");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Lifetime.Lease */
				void set__lease(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lease");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ObjectType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartTrackingLifetime(BNM::IL2CPP::Il2CppObject* lease) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTrackingLifetime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lease);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLifetimeExpired() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLifetimeExpired", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateObjRef(BNM::MonoType* requestedType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObjRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AttachServerObject(BNM::IL2CPP::Il2CppObject* serverObject, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachServerObject", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverObject, context);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Lifetime.Lease */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Lease() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lease", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Context(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Context", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncObjectProcessMessage(BNM::IL2CPP::Il2CppObject* msg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncObjectProcessMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
				}
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncObjectProcessMessage(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* replySink) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncObjectProcessMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, replySink);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisposeServerObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeServerObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
