#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct CSteamID
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CSteamID", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::CSteamID* Nil;
		static Steamworks::CSteamID* OutofDateGS;
		static Steamworks::CSteamID* LanModeGS;
		static Steamworks::CSteamID* NotInitYetGS;
		static Steamworks::CSteamID* NonSteamGS;
		BNM::Types::ulong m_SteamID;
		
		
	};
}
