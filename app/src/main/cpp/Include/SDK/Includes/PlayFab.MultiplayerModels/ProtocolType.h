#pragma once
#include <BNMIncludes.hpp>

#undef TCP
#undef UDP
namespace PlayFab {
	namespace MultiplayerModels {
		enum class ProtocolType : int
		{
			TCP = 0,
			UDP = 1
		};
	}
}
