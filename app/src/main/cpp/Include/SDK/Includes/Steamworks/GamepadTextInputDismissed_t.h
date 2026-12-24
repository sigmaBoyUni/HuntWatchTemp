#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct GamepadTextInputDismissed_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "GamepadTextInputDismissed_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		bool m_bSubmitted;
		BNM::Types::uint m_unSubmittedText;
		
		
	};
}
