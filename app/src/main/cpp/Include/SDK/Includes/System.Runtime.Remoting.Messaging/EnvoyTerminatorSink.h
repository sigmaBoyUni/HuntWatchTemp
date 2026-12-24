#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class EnvoyTerminatorSink : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "EnvoyTerminatorSink", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.EnvoyTerminatorSink */
					template <typename T = System::Runtime::Remoting::Messaging::EnvoyTerminatorSink*> static T Instance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.EnvoyTerminatorSink */
					static void set_Instance(System::Runtime::Remoting::Messaging::EnvoyTerminatorSink* value) {
						static BNM::Field<System::Runtime::Remoting::Messaging::EnvoyTerminatorSink*> __bnm__field__ = StaticClass().GetField("Instance");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncProcessMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* replySink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncProcessMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, replySink);
					}
					
				};
			}
		}
	}
}
