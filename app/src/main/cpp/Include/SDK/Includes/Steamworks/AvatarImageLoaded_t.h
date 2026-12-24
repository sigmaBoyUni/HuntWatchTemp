#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct AvatarImageLoaded_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "AvatarImageLoaded_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::IL2CPP::Il2CppObject* m_steamID;
		int m_iImage;
		int m_iWide;
		int m_iTall;
		
		
	};
}
