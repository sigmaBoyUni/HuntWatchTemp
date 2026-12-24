#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FloatToUint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FloatToUint", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Types::uint uintValue;
		float floatValue;
		
		
	};
}
