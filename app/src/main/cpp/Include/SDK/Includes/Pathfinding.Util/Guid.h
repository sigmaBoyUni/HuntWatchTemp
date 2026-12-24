#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		struct Guid
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "Guid", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			static BNM::Structures::Mono::String* hex;
			static Pathfinding::Util::Guid* zero;
			static BNM::Structures::Mono::String* zeroString;
			BNM::Types::ulong _a;
			BNM::Types::ulong _b;
			static BNM::IL2CPP::Il2CppObject* random;
			static BNM::IL2CPP::Il2CppObject* text;
			
			
		};
	}
}
