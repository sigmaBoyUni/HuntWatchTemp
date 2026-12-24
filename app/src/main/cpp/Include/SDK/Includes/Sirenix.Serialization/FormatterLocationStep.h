#pragma once
#include <BNMIncludes.hpp>

#undef BeforeRegisteredFormatters
#undef AfterRegisteredFormatters
namespace Sirenix {
	namespace Serialization {
		enum class FormatterLocationStep : int
		{
			BeforeRegisteredFormatters = 0,
			AfterRegisteredFormatters = 1
		};
	}
}
