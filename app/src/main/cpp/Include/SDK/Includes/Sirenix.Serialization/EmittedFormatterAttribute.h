#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class EmittedFormatterAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "EmittedFormatterAttribute", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			
		};
	}
}
