#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		namespace Tracing {
			class NonEventAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Diagnostics.Tracing", "NonEventAttribute", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
