#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IContributeClientContextSink
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IContributeClientContextSink", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClientContextSink(BNM::IL2CPP::Il2CppObject* nextSink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientContextSink", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextSink);
					}
					
				};
			}
		}
	}
}
