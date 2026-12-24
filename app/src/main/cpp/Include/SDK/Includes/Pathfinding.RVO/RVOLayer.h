#pragma once
#include <BNMIncludes.hpp>

#undef DefaultAgent
#undef DefaultObstacle
#undef Layer2
#undef Layer3
#undef Layer4
#undef Layer5
#undef Layer6
#undef Layer7
#undef Layer8
#undef Layer9
#undef Layer10
#undef Layer11
#undef Layer12
#undef Layer13
#undef Layer14
#undef Layer15
#undef Layer16
#undef Layer17
#undef Layer18
#undef Layer19
#undef Layer20
#undef Layer21
#undef Layer22
#undef Layer23
#undef Layer24
#undef Layer25
#undef Layer26
#undef Layer27
#undef Layer28
#undef Layer29
#undef Layer30
namespace Pathfinding {
	namespace RVO {
		enum class RVOLayer : int
		{
			DefaultAgent = 1,
			DefaultObstacle = 2,
			Layer2 = 4,
			Layer3 = 8,
			Layer4 = 16,
			Layer5 = 32,
			Layer6 = 64,
			Layer7 = 128,
			Layer8 = 256,
			Layer9 = 512,
			Layer10 = 1024,
			Layer11 = 2048,
			Layer12 = 4096,
			Layer13 = 8192,
			Layer14 = 16384,
			Layer15 = 32768,
			Layer16 = 65536,
			Layer17 = 131072,
			Layer18 = 262144,
			Layer19 = 524288,
			Layer20 = 1048576,
			Layer21 = 2097152,
			Layer22 = 4194304,
			Layer23 = 8388608,
			Layer24 = 16777216,
			Layer25 = 33554432,
			Layer26 = 67108864,
			Layer27 = 134217728,
			Layer28 = 268435456,
			Layer29 = 536870912,
			Layer30 = 1073741824
		};
	}
}
