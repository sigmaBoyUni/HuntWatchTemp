#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HTML_NeedsPaint_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HTML_NeedsPaint_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* unBrowserHandle;
		BNM::Types::nuint pBGRA;
		BNM::Types::uint unWide;
		BNM::Types::uint unTall;
		BNM::Types::uint unUpdateX;
		BNM::Types::uint unUpdateY;
		BNM::Types::uint unUpdateWide;
		BNM::Types::uint unUpdateTall;
		BNM::Types::uint unScrollX;
		BNM::Types::uint unScrollY;
		float flPageScale;
		BNM::Types::uint unPageSerial;
		
		
	};
}
