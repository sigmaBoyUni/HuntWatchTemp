#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Util {
		class MonoPInvokeCallbackAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Util", "MonoPInvokeCallbackAttribute", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
