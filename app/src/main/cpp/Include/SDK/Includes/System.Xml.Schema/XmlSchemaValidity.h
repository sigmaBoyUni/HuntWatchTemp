#pragma once
#include <BNMIncludes.hpp>

#undef NotKnown
#undef Valid
#undef Invalid
namespace System {
	namespace Xml {
		namespace Schema {
			enum class XmlSchemaValidity : int
			{
				NotKnown = 0,
				Valid = 1,
				Invalid = 2
			};
		}
	}
}
