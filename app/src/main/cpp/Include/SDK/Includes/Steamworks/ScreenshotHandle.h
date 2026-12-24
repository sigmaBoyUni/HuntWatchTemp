#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ScreenshotHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ScreenshotHandle", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::ScreenshotHandle* Invalid;
		BNM::Types::uint m_ScreenshotHandle;
		
		
	};
}
