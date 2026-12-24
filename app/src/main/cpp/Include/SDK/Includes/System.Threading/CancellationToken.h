#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct CancellationToken
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "CancellationToken", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _source;
			static void* /*GENERICTYPE*/ s_actionToActionObjShunt;
			
			
		};
	}
}
