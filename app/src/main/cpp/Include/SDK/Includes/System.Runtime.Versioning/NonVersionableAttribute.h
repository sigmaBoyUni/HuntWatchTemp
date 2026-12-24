#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Versioning {
			class NonVersionableAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Versioning", "NonVersionableAttribute", BNM::Image("Unity.Burst.Unsafe.dll"));
				}
				
				
				
			};
		}
	}
}
