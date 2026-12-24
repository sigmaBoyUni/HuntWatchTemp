#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SteamItemDetails_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamItemDetails_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_itemId;
		BNM::IL2CPP::Il2CppObject* m_iDefinition;
		BNM::Types::ushort m_unQuantity;
		BNM::Types::ushort m_unFlags;
		
		
	};
}
