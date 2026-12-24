#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class IChannelSender
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "IChannelSender", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMessageSink(BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject* remoteChannelData, BNM::IL2CPP::Il2CppObject** objectURI) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMessageSink", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url, remoteChannelData, objectURI);
					}
					
				};
			}
		}
	}
}
