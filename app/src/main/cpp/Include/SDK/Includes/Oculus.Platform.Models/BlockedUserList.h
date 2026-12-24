#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class BlockedUserList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "BlockedUserList", BNM::Image("Oculus.Platform.dll"));
				}
				
				
				
			};
		}
	}
}
