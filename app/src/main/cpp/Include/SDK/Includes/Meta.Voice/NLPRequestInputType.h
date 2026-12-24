#pragma once
#include <BNMIncludes.hpp>

#undef Text
#undef Audio
namespace Meta {
	namespace Voice {
		enum class NLPRequestInputType : int
		{
			Text = 0,
			Audio = 1
		};
	}
}
