#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class SingletonIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "SingletonIdentity", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.MarshalByRefObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServerObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerObject", 0);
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
