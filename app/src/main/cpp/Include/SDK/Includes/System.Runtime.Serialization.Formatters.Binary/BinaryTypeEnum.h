#pragma once
#include <BNMIncludes.hpp>

#undef Primitive
#undef String
#undef Object
#undef ObjectUrt
#undef ObjectUser
#undef ObjectArray
#undef StringArray
#undef PrimitiveArray
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class BinaryTypeEnum : int
					{
						Primitive = 0,
						String = 1,
						Object = 2,
						ObjectUrt = 3,
						ObjectUser = 4,
						ObjectArray = 5,
						StringArray = 6,
						PrimitiveArray = 7
					};
				}
			}
		}
	}
}
