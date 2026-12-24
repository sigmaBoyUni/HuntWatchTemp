#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VertexLayout
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VertexLayout", BNM::Image("Oculus.Interaction.dll"));
		}
		
		BNM::Structures::Unity::Vector3 pos;
		BNM::Structures::Unity::Color32 color;
		BNM::Structures::Unity::Vector2 uv;
		
		
	};
}
