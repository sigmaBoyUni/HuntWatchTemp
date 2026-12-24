#pragma once
#include <BNMIncludes.hpp>

#undef UNKNOWN
#undef PAID
#undef REDEEM
#undef FREEE_TRIAL
namespace Viveport {
	namespace Internal {
		enum class ESubscriptionTransactionType : int
		{
			UNKNOWN = 0,
			PAID = 1,
			REDEEM = 2,
			FREEE_TRIAL = 3
		};
	}
}
