#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IsDownload
#undef IsUpload
#undef TakesParameter
#undef MayTakeParameter
#undef DoesNotTakeParameter
#undef ParameterIsDirectory
#undef ShouldParseForResponseUri
#undef HasHttpCommand
#undef MustChangeWorkingDirectoryToPath
namespace System {
	namespace Net {
		enum class FtpMethodFlags : int
		{
			None = 0,
			IsDownload = 1,
			IsUpload = 2,
			TakesParameter = 4,
			MayTakeParameter = 8,
			DoesNotTakeParameter = 16,
			ParameterIsDirectory = 32,
			ShouldParseForResponseUri = 64,
			HasHttpCommand = 128,
			MustChangeWorkingDirectoryToPath = 256
		};
	}
}
