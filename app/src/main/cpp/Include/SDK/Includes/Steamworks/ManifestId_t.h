#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct ManifestId_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "ManifestId_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::ManifestId_t* Invalid;
		BNM::Types::ulong m_ManifestId;
		
		
	};
}
