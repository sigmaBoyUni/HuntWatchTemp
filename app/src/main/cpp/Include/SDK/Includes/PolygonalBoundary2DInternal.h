#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PolygonalBoundary2DInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PolygonalBoundary2DInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int vertexCapacityInput;
		int vertexCountOutput;
		BNM::Types::nuint vertices;
		
		
	};
}
