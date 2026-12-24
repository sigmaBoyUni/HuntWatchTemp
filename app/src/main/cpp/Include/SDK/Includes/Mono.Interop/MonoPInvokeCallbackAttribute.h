#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Interop {
		class MonoPInvokeCallbackAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Interop", "MonoPInvokeCallbackAttribute", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
