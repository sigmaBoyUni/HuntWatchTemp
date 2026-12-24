#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class LeaderboardList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "LeaderboardList", BNM::Image("Oculus.Platform.dll"));
				}
				
				
				
			};
		}
	}
}
