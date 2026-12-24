#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ExtraDataPerTouchState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ExtraDataPerTouchState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Unity::Vector2 accumulatedDelta;
		BNM::Types::uint uniqueId;
		
		
	};
}
