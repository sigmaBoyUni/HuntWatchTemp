#pragma once
#include <BNMIncludes.hpp>

#undef NeedMoreData
#undef ContinueParsing
#undef Done
#undef Invalid
#undef DataTooBig
namespace System {
	namespace Net {
		enum class DataParseStatus : int
		{
			NeedMoreData = 0,
			ContinueParsing = 1,
			Done = 2,
			Invalid = 3,
			DataTooBig = 4
		};
	}
}
