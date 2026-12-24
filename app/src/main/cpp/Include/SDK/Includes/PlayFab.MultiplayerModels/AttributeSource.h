#pragma once
#include <BNMIncludes.hpp>

#undef User
#undef PlayerEntity
namespace PlayFab {
	namespace MultiplayerModels {
		enum class AttributeSource : int
		{
			User = 0,
			PlayerEntity = 1
		};
	}
}
