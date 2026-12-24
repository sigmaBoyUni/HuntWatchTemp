#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class ProjectPathFinder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "ProjectPathFinder", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			
		};
	}
}
