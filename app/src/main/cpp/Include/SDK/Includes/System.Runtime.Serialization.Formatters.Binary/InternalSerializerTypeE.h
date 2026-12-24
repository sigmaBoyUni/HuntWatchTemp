#pragma once
#include <BNMIncludes.hpp>

#undef Soap
#undef Binary
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalSerializerTypeE : int
					{
						Soap = 1,
						Binary = 2
					};
				}
			}
		}
	}
}
