#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OverwriteExisting
#undef ThrowOnExisting
namespace System {
	namespace Collections {
		namespace Generic {
			enum class InsertionBehavior : BNM::Types::byte
			{
				None = 0,
				OverwriteExisting = 1,
				ThrowOnExisting = 2
			};
		}
	}
}
