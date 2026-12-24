#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UGCQueryHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UGCQueryHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::UGCQueryHandle_t* Invalid;
		BNM::Types::ulong m_UGCQueryHandle;
		
		
	};
}
