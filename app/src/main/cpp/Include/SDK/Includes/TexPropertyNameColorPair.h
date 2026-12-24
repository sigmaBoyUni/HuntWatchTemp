#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TexPropertyNameColorPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TexPropertyNameColorPair", BNM::Image("MeshBakerCore.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Unity::Color color;
		
		
	};
}
