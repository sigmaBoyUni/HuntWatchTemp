#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Proxies {
				class RemotingProxy : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Proxies", "RemotingProxy", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Reflection.MethodInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cache_GetTypeMethod() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cache_GetTypeMethod");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.MethodInfo */
					static void set__cache_GetTypeMethod(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cache_GetTypeMethod");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Reflection.MethodInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cache_GetHashCodeMethod() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cache_GetHashCodeMethod");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.MethodInfo */
					static void set__cache_GetHashCodeMethod(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cache_GetHashCodeMethod");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _sink() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					void set__sink(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _hasEnvoySink() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasEnvoySink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__hasEnvoySink(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasEnvoySink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.ConstructionCall */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _ctorCall() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ctorCall");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.ConstructionCall */
					void set__ctorCall(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ctorCall");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AttachIdentity(BNM::IL2CPP::Il2CppObject* identity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachIdentity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](identity);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateRemoteObject(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateRemoteObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_TypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanCastTo(BNM::MonoType* fromType, BNM::IL2CPP::Il2CppObject* o) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanCastTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromType, o);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Finalize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
