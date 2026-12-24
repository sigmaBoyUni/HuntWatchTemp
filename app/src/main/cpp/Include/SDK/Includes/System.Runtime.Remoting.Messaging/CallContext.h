#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class CallContext : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "CallContext", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetCurrentCallContext(BNM::IL2CPP::Il2CppObject* ctx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentCallContext", 1);
						return __bnm__method__(ctx);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetLogicalCallContext(BNM::IL2CPP::Il2CppObject* callCtx) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLogicalCallContext", 1);
						return __bnm__method__(callCtx);
					}
					
				};
			}
		}
	}
}
