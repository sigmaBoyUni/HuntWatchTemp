#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IDynamicProperty
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IDynamicProperty", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Name() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
