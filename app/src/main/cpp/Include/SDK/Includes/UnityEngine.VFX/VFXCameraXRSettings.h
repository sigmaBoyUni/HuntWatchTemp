#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		struct VFXCameraXRSettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXCameraXRSettings", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			BNM::Types::uint viewTotal;
			BNM::Types::uint viewCount;
			BNM::Types::uint viewOffset;
			
			
		};
	}
}
