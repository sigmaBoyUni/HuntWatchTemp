#pragma once
#include <BNMIncludes.hpp>

#undef TextOnly
#undef Empty
#undef ElementOnly
#undef Mixed
namespace System {
	namespace Xml {
		namespace Schema {
			enum class XmlSchemaContentType : int
			{
				TextOnly = 0,
				Empty = 1,
				ElementOnly = 2,
				Mixed = 3
			};
		}
	}
}
