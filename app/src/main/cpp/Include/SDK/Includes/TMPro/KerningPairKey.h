#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct KerningPairKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "KerningPairKey", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Types::uint ascii_Left;
		BNM::Types::uint ascii_Right;
		BNM::Types::uint key;
		
		
	};
}
