#pragma once
#include <BNMIncludes.hpp>

#undef Network
#undef SpecifiedPickupDirectory
#undef PickupDirectoryFromIis
namespace System {
	namespace Net {
		namespace Mail {
			enum class SmtpDeliveryMethod : int
			{
				Network = 0,
				SpecifiedPickupDirectory = 1,
				PickupDirectoryFromIis = 2
			};
		}
	}
}
