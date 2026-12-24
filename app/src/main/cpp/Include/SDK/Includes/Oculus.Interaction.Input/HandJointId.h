#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef HandStart
#undef HandWristRoot
#undef HandForearmStub
#undef HandThumb0
#undef HandThumb1
#undef HandThumb2
#undef HandThumb3
#undef HandIndex1
#undef HandIndex2
#undef HandIndex3
#undef HandMiddle1
#undef HandMiddle2
#undef HandMiddle3
#undef HandRing1
#undef HandRing2
#undef HandRing3
#undef HandPinky0
#undef HandPinky1
#undef HandPinky2
#undef HandPinky3
#undef HandMaxSkinnable
#undef HandThumbTip
#undef HandIndexTip
#undef HandMiddleTip
#undef HandRingTip
#undef HandPinkyTip
#undef HandEnd
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class HandJointId : int
			{
				Invalid = -1,
				HandStart = 0,
				HandWristRoot = 0,
				HandForearmStub = 1,
				HandThumb0 = 2,
				HandThumb1 = 3,
				HandThumb2 = 4,
				HandThumb3 = 5,
				HandIndex1 = 6,
				HandIndex2 = 7,
				HandIndex3 = 8,
				HandMiddle1 = 9,
				HandMiddle2 = 10,
				HandMiddle3 = 11,
				HandRing1 = 12,
				HandRing2 = 13,
				HandRing3 = 14,
				HandPinky0 = 15,
				HandPinky1 = 16,
				HandPinky2 = 17,
				HandPinky3 = 18,
				HandMaxSkinnable = 19,
				HandThumbTip = 19,
				HandIndexTip = 20,
				HandMiddleTip = 21,
				HandRingTip = 22,
				HandPinkyTip = 23,
				HandEnd = 24
			};
		}
	}
}
