#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef QueryDateTime
#undef QueryDouble
#undef QueryString
#undef SearchString
namespace PlayFab {
	namespace EconomyModels {
		enum class DisplayPropertyType : int
		{
			None = 0,
			QueryDateTime = 1,
			QueryDouble = 2,
			QueryString = 3,
			SearchString = 4
		};
	}
}
