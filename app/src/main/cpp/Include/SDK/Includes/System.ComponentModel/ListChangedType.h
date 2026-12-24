#pragma once
#include <BNMIncludes.hpp>

#undef Reset
#undef ItemAdded
#undef ItemDeleted
#undef ItemMoved
#undef ItemChanged
#undef PropertyDescriptorAdded
#undef PropertyDescriptorDeleted
#undef PropertyDescriptorChanged
namespace System {
	namespace ComponentModel {
		enum class ListChangedType : int
		{
			Reset = 0,
			ItemAdded = 1,
			ItemDeleted = 2,
			ItemMoved = 3,
			ItemChanged = 4,
			PropertyDescriptorAdded = 5,
			PropertyDescriptorDeleted = 6,
			PropertyDescriptorChanged = 7
		};
	}
}
