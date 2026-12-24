#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CreateAtlasForProperty
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CreateAtlasForProperty", BNM::Image("MeshBakerCore.dll"));
		}
		
		bool allTexturesAreNull;
		bool allTexturesAreSame;
		bool allNonTexturePropsAreSame;
		bool allSrcMatsOmittedTextureProperty;
		
		
	};
}
