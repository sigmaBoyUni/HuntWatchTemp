#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class SirenixGlobalConfigAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "SirenixGlobalConfigAttribute", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			
		};
	}
}
