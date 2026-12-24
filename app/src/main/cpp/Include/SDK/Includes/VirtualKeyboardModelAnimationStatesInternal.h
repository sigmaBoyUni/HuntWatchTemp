#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardModelAnimationStatesInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardModelAnimationStatesInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint StateCapacityInput;
		BNM::Types::uint StateCountOutput;
		BNM::Types::nuint StatesBuffer;
		
		
	};
}
