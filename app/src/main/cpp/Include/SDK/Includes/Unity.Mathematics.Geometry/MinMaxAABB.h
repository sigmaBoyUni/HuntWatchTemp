#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		namespace Geometry {
			struct MinMaxAABB
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Mathematics.Geometry", "MinMaxAABB", BNM::Image("Unity.Mathematics.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* Min;
				BNM::IL2CPP::Il2CppObject* Max;
				
				
			};
		}
	}
}
