#pragma once
#include <BNMIncludes.hpp>

#undef Private
#undef Public
namespace PlayFab {
	namespace ClientModels {
		enum class UserDataPermission : int
		{
			Private = 0,
			Public = 1
		};
	}
}
