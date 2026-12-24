#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Wrist
#undef ForearmStub
#undef Thumb0
#undef Thumb1
#undef Thumb2
#undef Thumb3
#undef Index1
#undef Index2
#undef Index3
#undef Middle1
#undef Middle2
#undef Middle3
#undef Ring1
#undef Ring2
#undef Ring3
#undef Pinky0
#undef Pinky1
#undef Pinky2
#undef Pinky3
#undef ThumbTip
#undef IndexTip
#undef MiddleTip
#undef RingTip
#undef PinkyTip
#undef All
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class HandFingerJointFlags : int
			{
				None = 0,
				Wrist = 1,
				ForearmStub = 2,
				Thumb0 = 4,
				Thumb1 = 8,
				Thumb2 = 16,
				Thumb3 = 32,
				Index1 = 64,
				Index2 = 128,
				Index3 = 256,
				Middle1 = 512,
				Middle2 = 1024,
				Middle3 = 2048,
				Ring1 = 4096,
				Ring2 = 8192,
				Ring3 = 16384,
				Pinky0 = 32768,
				Pinky1 = 65536,
				Pinky2 = 131072,
				Pinky3 = 262144,
				ThumbTip = 524288,
				IndexTip = 1048576,
				MiddleTip = 2097152,
				RingTip = 4194304,
				PinkyTip = 8388608,
				All = 16777215
			};
		}
	}
}
