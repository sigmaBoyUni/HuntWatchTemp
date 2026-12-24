#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct MatchMakingKeyValuePair_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "MatchMakingKeyValuePair_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		BNM::Structures::Mono::String* m_szKey;
		BNM::Structures::Mono::String* m_szValue;
		
		
	};
}
