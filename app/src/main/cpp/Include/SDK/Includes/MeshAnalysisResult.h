#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshAnalysisResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshAnalysisResult", BNM::Image("MeshBakerCore.dll"));
		}
		
		BNM::Structures::Unity::Rect uvRect;
		bool hasOutOfBoundsUVs;
		bool hasOverlappingSubmeshVerts;
		bool hasOverlappingSubmeshTris;
		bool hasUVs;
		float submeshArea;
		
		
	};
}
