#pragma once
#include <BNMIncludes.hpp>

#undef CreateCart
#undef Init
#undef Approved
#undef Succeeded
#undef FailedByProvider
#undef DisputePending
#undef RefundPending
#undef Refunded
#undef RefundFailed
#undef ChargedBack
#undef FailedByUber
#undef FailedByPlayFab
#undef Revoked
#undef TradePending
#undef Traded
#undef Upgraded
#undef StackPending
#undef Stacked
#undef Other
#undef Failed
namespace PlayFab {
	namespace ClientModels {
		enum class TransactionStatus : int
		{
			CreateCart = 0,
			Init = 1,
			Approved = 2,
			Succeeded = 3,
			FailedByProvider = 4,
			DisputePending = 5,
			RefundPending = 6,
			Refunded = 7,
			RefundFailed = 8,
			ChargedBack = 9,
			FailedByUber = 10,
			FailedByPlayFab = 11,
			Revoked = 12,
			TradePending = 13,
			Traded = 14,
			Upgraded = 15,
			StackPending = 16,
			Stacked = 17,
			Other = 18,
			Failed = 19
		};
	}
}
