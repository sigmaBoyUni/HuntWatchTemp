#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CharacterSubstitution
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CharacterSubstitution", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int index;
		BNM::Types::uint unicode;
		
		
	};
}
