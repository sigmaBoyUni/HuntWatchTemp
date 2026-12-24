#pragma once
#include <BNMIncludes.hpp>

#undef IndirectTouch
#undef PrimaryTouch
#undef TapPress
#undef TapRelease
#undef OrphanedPrimaryTouch
#undef BeganInSameFrame
namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			enum class TouchFlags : BNM::Types::byte
			{
				IndirectTouch = 1,
				PrimaryTouch = 8,
				TapPress = 16,
				TapRelease = 32,
				OrphanedPrimaryTouch = 64,
				BeganInSameFrame = 128
			};
		}
	}
}
