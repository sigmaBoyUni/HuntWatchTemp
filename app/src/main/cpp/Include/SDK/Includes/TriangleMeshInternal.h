#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TriangleMeshInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TriangleMeshInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int vertexCapacityInput;
		int vertexCountOutput;
		BNM::Types::nuint vertices;
		int indexCapacityInput;
		int indexCountOutput;
		BNM::Types::nuint indices;
		
		
	};
}
