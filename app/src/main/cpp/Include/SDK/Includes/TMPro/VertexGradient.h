#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct VertexGradient
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "VertexGradient", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Unity::Color topLeft;
		BNM::Structures::Unity::Color topRight;
		BNM::Structures::Unity::Color bottomLeft;
		BNM::Structures::Unity::Color bottomRight;
		
		
	};
}
