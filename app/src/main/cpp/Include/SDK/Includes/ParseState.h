#pragma once
#include <BNMIncludes.hpp>

#undef Start
#undef OpenParen
#undef CriterionDone
#undef ConjunctionPending
#undef Whitespace
namespace GlobalNamespace {
	enum class ParseState : int
	{
		Start = 0,
		OpenParen = 1,
		CriterionDone = 2,
		ConjunctionPending = 3,
		Whitespace = 4
	};
}
