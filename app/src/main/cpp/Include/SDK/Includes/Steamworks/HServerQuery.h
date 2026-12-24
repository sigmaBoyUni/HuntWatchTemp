#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct HServerQuery
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "HServerQuery", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::HServerQuery* Invalid;
		int m_HServerQuery;
		
		
	};
}
