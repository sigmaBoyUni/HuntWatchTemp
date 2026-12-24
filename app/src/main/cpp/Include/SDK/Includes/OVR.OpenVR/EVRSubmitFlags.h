#pragma once
#include <BNMIncludes.hpp>

#undef Submit_Default
#undef Submit_LensDistortionAlreadyApplied
#undef Submit_GlRenderBuffer
#undef Submit_Reserved
#undef Submit_TextureWithPose
#undef Submit_TextureWithDepth
namespace OVR {
	namespace OpenVR {
		enum class EVRSubmitFlags : int
		{
			Submit_Default = 0,
			Submit_LensDistortionAlreadyApplied = 1,
			Submit_GlRenderBuffer = 2,
			Submit_Reserved = 4,
			Submit_TextureWithPose = 8,
			Submit_TextureWithDepth = 16
		};
	}
}
