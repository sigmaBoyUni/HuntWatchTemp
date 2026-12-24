#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef WaitRender
#undef NoWaitRender
namespace OVR {
	namespace OpenVR {
		enum class EVSync : int
		{
			None = 0,
			WaitRender = 1,
			NoWaitRender = 2
		};
	}
}
