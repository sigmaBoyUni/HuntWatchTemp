#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				class ISponsor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Lifetime", "ISponsor", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Renewal(BNM::IL2CPP::Il2CppObject* lease) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Renewal", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lease);
					}
					
				};
			}
		}
	}
}
