#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Unique
#undef Endpoint
namespace System {
	namespace Security {
		namespace Authentication {
			namespace ExtendedProtection {
				enum class ChannelBindingKind : int
				{
					Unknown = 0,
					Unique = 25,
					Endpoint = 26
				};
			}
		}
	}
}
