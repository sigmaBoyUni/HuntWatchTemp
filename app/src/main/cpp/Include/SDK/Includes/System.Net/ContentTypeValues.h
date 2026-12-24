#pragma once
#include <BNMIncludes.hpp>

#undef ChangeCipherSpec
#undef Alert
#undef HandShake
#undef AppData
#undef Unrecognized
namespace System {
	namespace Net {
		enum class ContentTypeValues : int
		{
			ChangeCipherSpec = 20,
			Alert = 21,
			HandShake = 22,
			AppData = 23,
			Unrecognized = 255
		};
	}
}
