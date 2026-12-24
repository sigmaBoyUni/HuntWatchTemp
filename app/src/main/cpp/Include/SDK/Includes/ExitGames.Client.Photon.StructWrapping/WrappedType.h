#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Bool
#undef Byte
#undef Int16
#undef Int32
#undef Int64
#undef Single
#undef Double
namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				enum class WrappedType : int
				{
					Unknown = 0,
					Bool = 1,
					Byte = 2,
					Int16 = 3,
					Int32 = 4,
					Int64 = 5,
					Single = 6,
					Double = 7
				};
			}
		}
	}
}
