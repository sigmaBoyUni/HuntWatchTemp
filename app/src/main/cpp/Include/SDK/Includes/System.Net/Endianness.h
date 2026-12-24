#pragma once
#include <BNMIncludes.hpp>

#undef Network
#undef Native
namespace System {
	namespace Net {
		enum class Endianness : int
		{
			Network = 0,
			Native = 16
		};
	}
}
