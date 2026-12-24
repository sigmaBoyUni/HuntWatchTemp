#pragma once
#include <BNMIncludes.hpp>

#undef Generic
#undef ResponseHeader
#undef ResponseStatusLine
#undef ResponseBody
namespace System {
	namespace Net {
		enum class WebParseErrorSection : int
		{
			Generic = 0,
			ResponseHeader = 1,
			ResponseStatusLine = 2,
			ResponseBody = 3
		};
	}
}
