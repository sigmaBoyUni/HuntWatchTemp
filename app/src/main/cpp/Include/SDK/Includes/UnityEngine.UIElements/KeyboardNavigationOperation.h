#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SelectAll
#undef Cancel
#undef Submit
#undef Previous
#undef Next
#undef PageUp
#undef PageDown
#undef Begin
#undef End
namespace UnityEngine {
	namespace UIElements {
		enum class KeyboardNavigationOperation : int
		{
			None = 0,
			SelectAll = 1,
			Cancel = 2,
			Submit = 3,
			Previous = 4,
			Next = 5,
			PageUp = 6,
			PageDown = 7,
			Begin = 8,
			End = 9
		};
	}
}
