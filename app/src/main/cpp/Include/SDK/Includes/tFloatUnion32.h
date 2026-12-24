#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct tFloatUnion32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "tFloatUnion32", BNM::Image("Unity.Burst.dll"));
		}
		
		float m_floatingPoint;
		BNM::Types::uint m_integer;
		
		
	};
}
