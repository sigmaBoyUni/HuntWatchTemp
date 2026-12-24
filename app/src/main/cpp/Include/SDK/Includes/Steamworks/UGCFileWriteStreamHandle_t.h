#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct UGCFileWriteStreamHandle_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "UGCFileWriteStreamHandle_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::UGCFileWriteStreamHandle_t* Invalid;
		BNM::Types::ulong m_UGCFileWriteStreamHandle;
		
		
	};
}
