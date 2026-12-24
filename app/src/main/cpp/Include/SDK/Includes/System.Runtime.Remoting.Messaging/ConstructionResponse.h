#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class ConstructionResponse : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "ConstructionResponse", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
