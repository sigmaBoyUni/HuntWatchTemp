#pragma once
#include <BNMIncludes.hpp>

#undef Created
#undef Updated
#undef Deleted
#undef None
namespace PlayFab {
	namespace GroupsModels {
		enum class OperationTypes : int
		{
			Created = 0,
			Updated = 1,
			Deleted = 2,
			None = 3
		};
	}
}
