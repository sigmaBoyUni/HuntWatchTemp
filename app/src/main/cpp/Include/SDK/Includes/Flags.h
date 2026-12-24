#pragma once
#include <BNMIncludes.hpp>

#undef Evaluate
#undef SeekOccured
#undef Loop
#undef Hold
#undef EffectivePlayStateDelayed
#undef EffectivePlayStatePlaying
namespace GlobalNamespace {
	enum class Flags : int
	{
		Evaluate = 1,
		SeekOccured = 2,
		Loop = 4,
		Hold = 8,
		EffectivePlayStateDelayed = 16,
		EffectivePlayStatePlaying = 32
	};
}
