#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct SafeGPtrArrayHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "SafeGPtrArrayHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* handle;
		
		
	};
}
