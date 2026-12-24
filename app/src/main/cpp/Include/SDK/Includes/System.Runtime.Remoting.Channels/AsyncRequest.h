#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class AsyncRequest : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "AsyncRequest", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ReplySink() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReplySink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					void set_ReplySink(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ReplySink");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MsgRequest() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MsgRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					void set_MsgRequest(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MsgRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
