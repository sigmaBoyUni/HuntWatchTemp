#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class EmittedAssemblyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "EmittedAssemblyAttribute", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			
		};
	}
}
