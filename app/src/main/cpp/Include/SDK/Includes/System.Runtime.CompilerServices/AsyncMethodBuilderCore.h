#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncMethodBuilderCore
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncMethodBuilderCore", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_stateMachine;
				BNM::IL2CPP::Il2CppObject* m_defaultContextAction;
				
				
			};
		}
	}
}
