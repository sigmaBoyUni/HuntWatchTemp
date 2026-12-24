#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class IEnvoyInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "IEnvoyInfo", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnvoySinks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnvoySinks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
