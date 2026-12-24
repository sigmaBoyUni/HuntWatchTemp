#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct AppId_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "AppId_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static Steamworks::AppId_t* Invalid;
		BNM::Types::uint m_AppId;
		
		
	};
}
