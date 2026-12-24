#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class ClipperException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "ClipperException", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			
			
		};
	}
}
