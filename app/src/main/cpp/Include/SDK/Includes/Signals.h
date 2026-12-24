#pragma once
#include <BNMIncludes.hpp>

#undef VisemeOn
#undef VisemeOff
#undef VisemeAmount
#undef VisemeSmoothing
#undef LaughterAmount
namespace GlobalNamespace {
	enum class Signals : int
	{
		VisemeOn = 0,
		VisemeOff = 1,
		VisemeAmount = 2,
		VisemeSmoothing = 3,
		LaughterAmount = 4
	};
}
