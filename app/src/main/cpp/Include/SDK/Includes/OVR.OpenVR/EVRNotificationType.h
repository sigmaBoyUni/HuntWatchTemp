#pragma once
#include <BNMIncludes.hpp>

#undef Transient
#undef Persistent
#undef Transient_SystemWithUserValue
namespace OVR {
	namespace OpenVR {
		enum class EVRNotificationType : int
		{
			Transient = 0,
			Persistent = 1,
			Transient_SystemWithUserValue = 2
		};
	}
}
