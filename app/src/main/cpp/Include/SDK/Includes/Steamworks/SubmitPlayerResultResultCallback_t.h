#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SubmitPlayerResultResultCallback_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SubmitPlayerResultResultCallback_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::ulong ullUniqueGameID;
		BNM::IL2CPP::Il2CppObject* steamIDPlayer;
		
		
	};
}
