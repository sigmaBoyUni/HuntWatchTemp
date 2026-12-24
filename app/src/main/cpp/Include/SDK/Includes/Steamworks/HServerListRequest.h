#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HServerListRequest
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HServerListRequest", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HServerListRequest* Invalid;
		BNM::Types::nuint m_HServerListRequest;
		
		
	};
}
