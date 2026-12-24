#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class AchievementProgressList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "AchievementProgressList", BNM::Image("Oculus.Platform.dll"));
				}
				
				
				
			};
		}
	}
}
