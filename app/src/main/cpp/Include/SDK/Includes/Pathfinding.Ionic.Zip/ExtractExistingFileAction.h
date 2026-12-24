#pragma once
#include <BNMIncludes.hpp>

#undef Throw
#undef OverwriteSilently
#undef DoNotOverwrite
#undef InvokeExtractProgressEvent
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class ExtractExistingFileAction : int
			{
				Throw = 0,
				OverwriteSilently = 1,
				DoNotOverwrite = 2,
				InvokeExtractProgressEvent = 3
			};
		}
	}
}
