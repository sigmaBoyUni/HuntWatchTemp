#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			struct ValueTask
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "ValueTask", BNM::Image("mscorlib.dll"));
				}
				
				static BNM::IL2CPP::Il2CppObject* s_canceledTask;
				BNM::IL2CPP::Il2CppObject* _obj;
				short _token;
				bool _continueOnCapturedContext;
				
				
			};
		}
	}
}
