#pragma once
#include <BNMIncludes.hpp>

#undef TypesWhenNeeded
#undef TypesAlways
#undef XsdString
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				enum class FormatterTypeStyle : int
				{
					TypesWhenNeeded = 0,
					TypesAlways = 1,
					XsdString = 2
				};
			}
		}
	}
}
