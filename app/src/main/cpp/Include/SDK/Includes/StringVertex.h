#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StringVertex
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StringVertex", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Unity::Vector3 p;
		BNM::Structures::Unity::Vector3 prevp;
		
		
	};
}
