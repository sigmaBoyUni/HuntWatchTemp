#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Plain
#undef Rfc2109
#undef Rfc2965
#undef Default
namespace System {
	namespace Net {
		enum class CookieVariant : int
		{
			Unknown = 0,
			Plain = 1,
			Rfc2109 = 2,
			Rfc2965 = 3,
			Default = 2
		};
	}
}
