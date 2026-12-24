#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class ClientActivatedIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "ClientActivatedIdentity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.MarshalByRefObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetThis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetThis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.MarshalByRefObject */
				void set__targetThis(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetThis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.MarshalByRefObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServerObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetClientProxy(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClientProxy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLifetimeExpired() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLifetimeExpired", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				
			};
		}
	}
}
