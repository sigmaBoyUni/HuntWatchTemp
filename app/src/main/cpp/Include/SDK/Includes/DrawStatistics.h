#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DrawStatistics
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DrawStatistics", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int currentFrameIndex;
		BNM::Types::uint totalIndices;
		BNM::Types::uint commandCount;
		BNM::Types::uint drawCommandCount;
		BNM::Types::uint materialSetCount;
		BNM::Types::uint drawRangeCount;
		BNM::Types::uint drawRangeCallCount;
		BNM::Types::uint immediateDraws;
		BNM::Types::uint stencilRefChanges;
		
		
	};
}
