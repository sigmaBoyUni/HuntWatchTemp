#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IMessageSink
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IMessageSink", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncProcessMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg, System::Runtime::Remoting::Messaging::IMessageSink* replySink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncProcessMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, replySink);
					}
					
				};
			}
		}
	}
}
