#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceSemanticLabelInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceSemanticLabelInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int byteCapacityInput;
		int byteCountOutput;
		BNM::Types::nuint labels;
		
		
	};
}
