#pragma once
#include <BNMIncludes.hpp>

#undef Generic
#undef InvalidHeaderName
#undef InvalidContentLength
#undef IncompleteHeaderLine
#undef CrLfError
#undef InvalidChunkFormat
#undef UnexpectedServerResponse
namespace System {
	namespace Net {
		enum class WebParseErrorCode : int
		{
			Generic = 0,
			InvalidHeaderName = 1,
			InvalidContentLength = 2,
			IncompleteHeaderLine = 3,
			CrLfError = 4,
			InvalidChunkFormat = 5,
			UnexpectedServerResponse = 6
		};
	}
}
