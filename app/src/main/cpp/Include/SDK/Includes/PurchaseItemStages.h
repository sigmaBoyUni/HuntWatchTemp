#pragma once
#include <BNMIncludes.hpp>

#undef Start
#undef CheckoutButtonPressed
#undef ItemSelected
#undef ItemOwned
#undef FinalPurchaseAcknowledgement
#undef Buying
#undef Success
#undef Failure
namespace GlobalNamespace {
	enum class PurchaseItemStages : int
	{
		Start = 0,
		CheckoutButtonPressed = 1,
		ItemSelected = 2,
		ItemOwned = 3,
		FinalPurchaseAcknowledgement = 4,
		Buying = 5,
		Success = 6,
		Failure = 7
	};
}
