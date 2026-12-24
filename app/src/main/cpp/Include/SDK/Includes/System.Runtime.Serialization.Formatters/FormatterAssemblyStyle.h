#pragma once
#include <BNMIncludes.hpp>

#undef Simple
#undef Full
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				enum class FormatterAssemblyStyle : int
				{
					Simple = 0,
					Full = 1
				};
			}
		}
	}
}
