#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			struct ValueTask$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "ValueTask`1", BNM::Image("mscorlib.dll"));
				}
				
				static void* /*GENERICTYPE*/ s_canceledTask;
				BNM::IL2CPP::Il2CppObject* _obj;
				void* _result;
				short _token;
				bool _continueOnCapturedContext;
				
				
			};
		}
	}
}
