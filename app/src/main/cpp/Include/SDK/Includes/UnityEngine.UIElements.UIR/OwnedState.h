#pragma once
#include <BNMIncludes.hpp>

#undef Inherited
#undef Owned
namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			enum class OwnedState : BNM::Types::byte
			{
				Inherited = 0,
				Owned = 1
			};
		}
	}
}
