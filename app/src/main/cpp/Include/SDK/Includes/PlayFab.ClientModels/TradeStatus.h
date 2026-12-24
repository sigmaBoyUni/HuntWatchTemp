#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Opening
#undef Open
#undef Accepting
#undef Accepted
#undef Filled
#undef Cancelled
namespace PlayFab {
	namespace ClientModels {
		enum class TradeStatus : int
		{
			Invalid = 0,
			Opening = 1,
			Open = 2,
			Accepting = 3,
			Accepted = 4,
			Filled = 5,
			Cancelled = 6
		};
	}
}
