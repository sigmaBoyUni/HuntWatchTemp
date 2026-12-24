#pragma once
#include <BNMIncludes.hpp>

#undef Connected
#undef Disconnected
#undef ConfigChange
namespace UnityEngine {
	namespace XR {
		enum class ConnectionChangeType : BNM::Types::uint
		{
			Connected = 0,
			Disconnected = 1,
			ConfigChange = 2
		};
	}
}
