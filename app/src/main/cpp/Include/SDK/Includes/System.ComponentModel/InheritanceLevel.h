#pragma once
#include <BNMIncludes.hpp>

#undef Inherited
#undef InheritedReadOnly
#undef NotInherited
namespace System {
	namespace ComponentModel {
		enum class InheritanceLevel : int
		{
			Inherited = 1,
			InheritedReadOnly = 2,
			NotInherited = 3
		};
	}
}
