#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshRendererData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshRendererData", BNM::Image("Oculus.VR.dll"));
		}
		
		bool $IsDataValid$;
		bool $IsDataHighConfidence$;
		bool $ShouldUseSystemGestureMaterial$;
		
		
	};
}
