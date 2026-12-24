#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			struct StreamingContext
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "StreamingContext", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_additionalContext;
				int m_state;
				
				
			};
		}
	}
}
