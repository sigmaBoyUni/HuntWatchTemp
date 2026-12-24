#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControlBitRangeNode
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlBitRangeNode", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Types::ushort endBitOffset;
		short leftChildIndex;
		BNM::Types::ushort controlStartIndex;
		BNM::Types::byte controlCount;
		
		
	};
}
