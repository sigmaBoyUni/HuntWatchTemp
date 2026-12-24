#pragma once
#include <BNMIncludes.hpp>

#undef SevenBit
#undef International
namespace System {
	namespace Net {
		namespace Mail {
			enum class SmtpDeliveryFormat : int
			{
				SevenBit = 0,
				International = 1
			};
		}
	}
}
