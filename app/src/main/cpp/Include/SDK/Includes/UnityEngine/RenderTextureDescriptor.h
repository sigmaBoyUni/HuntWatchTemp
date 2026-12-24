#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RenderTextureDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RenderTextureDescriptor", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int $width$;
		int $height$;
		int $msaaSamples$;
		int $volumeDepth$;
		int $mipCount$;
		int _graphicsFormat;
		int $stencilFormat$;
		int $depthStencilFormat$;
		int $dimension$;
		int $shadowSamplingMode$;
		int $vrUsage$;
		int _flags;
		int $memoryless$;
		
		
	};
}
