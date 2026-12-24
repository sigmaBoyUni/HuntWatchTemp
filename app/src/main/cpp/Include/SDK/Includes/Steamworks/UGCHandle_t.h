#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UGCHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UGCHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::UGCHandle_t* Invalid;
		BNM::Types::ulong m_UGCHandle;
		
		
	};
}
