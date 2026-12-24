#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ScreenshotReady_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ScreenshotReady_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_hLocal;
		int m_eResult;
		
		
	};
}
