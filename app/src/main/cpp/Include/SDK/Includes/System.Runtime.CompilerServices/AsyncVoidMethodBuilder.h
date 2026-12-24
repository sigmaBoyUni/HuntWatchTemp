#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncVoidMethodBuilder
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncVoidMethodBuilder", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_synchronizationContext;
				BNM::IL2CPP::Il2CppObject* m_coreState;
				BNM::IL2CPP::Il2CppObject* m_task;
				
				
			};
		}
	}
}
