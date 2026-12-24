#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct tFloatUnion64
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "tFloatUnion64", BNM::Image("Unity.Burst.dll"));
		}
		
		double m_floatingPoint;
		BNM::Types::ulong m_integer;
		
		
	};
}
