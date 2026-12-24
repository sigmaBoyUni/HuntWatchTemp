#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $m_blocks$e__FixedBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<m_blocks>e__FixedBuffer", BNM::Image("Unity.Burst.dll"));
		}
		
		BNM::Types::uint FixedElementField;
		
		
	};
}
