#pragma once
#include <BNMIncludes.hpp>

#undef Warning
#undef Fatal
namespace Mono {
	namespace Security {
		namespace Interface {
			enum class AlertLevel : BNM::Types::byte
			{
				Warning = 1,
				Fatal = 2
			};
		}
	}
}
