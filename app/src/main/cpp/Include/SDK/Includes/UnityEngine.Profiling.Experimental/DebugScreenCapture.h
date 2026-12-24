#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Profiling {
		namespace Experimental {
			struct DebugScreenCapture
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Profiling.Experimental", "DebugScreenCapture", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				void* /*GENERICTYPE*/ $rawImageDataReference$;
				int $imageFormat$;
				int $width$;
				int $height$;
				
				
			};
		}
	}
}
