#pragma once
#include <BNMIncludes.hpp>

#undef Continuation
#undef Text
#undef Binary
#undef Close
#undef Ping
#undef Pong
namespace GlobalNamespace {
	enum class MessageOpcode : BNM::Types::byte
	{
		Continuation = 0,
		Text = 1,
		Binary = 2,
		Close = 8,
		Ping = 9,
		Pong = 10
	};
}
