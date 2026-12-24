#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class HeaderHandler : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "HeaderHandler", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* headers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](headers);
					}
					
				};
			}
		}
	}
}
