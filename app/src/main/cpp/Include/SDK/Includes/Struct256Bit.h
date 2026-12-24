#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Struct256Bit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Struct256Bit", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		BNM::Types::decimal d1;
		BNM::Types::decimal d2;
		
		
	};
}
