#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class PersistentAssemblyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "PersistentAssemblyAttribute", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			
		};
	}
}
