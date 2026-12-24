#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class IContributeDynamicSink
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "IContributeDynamicSink", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.IDynamicMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDynamicSink() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDynamicSink", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
