#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IContributeServerContextSink
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IContributeServerContextSink", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServerContextSink(BNM::IL2CPP::Il2CppObject* nextSink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServerContextSink", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextSink);
					}
					
				};
			}
		}
	}
}
