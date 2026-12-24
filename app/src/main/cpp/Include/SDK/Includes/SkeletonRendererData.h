#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SkeletonRendererData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SkeletonRendererData", BNM::Image("Oculus.VR.dll"));
		}
		
		float $RootScale$;
		bool $IsDataValid$;
		bool $IsDataHighConfidence$;
		bool $ShouldUseSystemGestureMaterial$;
		
		
	};
}
