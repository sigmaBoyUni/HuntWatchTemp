#pragma once
#include <BNMIncludes.hpp>

#undef k_eHTMLKeyModifier_None
#undef k_eHTMLKeyModifier_AltDown
#undef k_eHTMLKeyModifier_CtrlDown
#undef k_eHTMLKeyModifier_ShiftDown
namespace Steamworks {
	enum class EHTMLKeyModifiers : int
	{
		k_eHTMLKeyModifier_None = 0,
		k_eHTMLKeyModifier_AltDown = 1,
		k_eHTMLKeyModifier_CtrlDown = 2,
		k_eHTMLKeyModifier_ShiftDown = 4
	};
}
