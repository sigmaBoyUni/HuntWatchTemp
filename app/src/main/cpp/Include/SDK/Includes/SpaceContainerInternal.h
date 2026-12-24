#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceContainerInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceContainerInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int uuidCapacityInput;
		int uuidCountOutput;
		BNM::Types::nuint uuids;
		
		
	};
}
