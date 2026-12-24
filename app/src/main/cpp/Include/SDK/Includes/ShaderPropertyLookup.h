#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ShaderPropertyLookup
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShaderPropertyLookup", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		static int baseColor;
		static int color;
		
		
	};
}
