#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_Vertex
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Vertex", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Vector2 uv;
		BNM::Structures::Unity::Vector2 uv2;
		BNM::Structures::Unity::Vector2 uv4;
		BNM::Structures::Unity::Color32 color;
		static TMPro::TMP_Vertex* k_Zero;
		
		
	};
}
