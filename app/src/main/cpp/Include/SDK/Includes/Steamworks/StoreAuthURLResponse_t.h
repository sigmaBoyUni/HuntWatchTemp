#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct StoreAuthURLResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "StoreAuthURLResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		BNM::Structures::Mono::String* m_szURL;
		
		
	};
}
