#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Paid
#undef Redeem
#undef FreeTrial
namespace GlobalNamespace {
	enum class TransactionType : int
	{
		Unknown = 0,
		Paid = 1,
		Redeem = 2,
		FreeTrial = 3
	};
}
