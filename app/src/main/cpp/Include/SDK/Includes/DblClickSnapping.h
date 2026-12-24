#pragma once
#include <BNMIncludes.hpp>

#undef WORDS
#undef PARAGRAPHS
namespace GlobalNamespace {
	enum class DblClickSnapping : BNM::Types::byte
	{
		WORDS = 0,
		PARAGRAPHS = 1
	};
}
