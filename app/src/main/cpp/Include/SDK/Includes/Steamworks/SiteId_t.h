#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct SiteId_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SiteId_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::SiteId_t* Invalid;
		BNM::Types::ulong m_SiteId;
		
		
	};
}
