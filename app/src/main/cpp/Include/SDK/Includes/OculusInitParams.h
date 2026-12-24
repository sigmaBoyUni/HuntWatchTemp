#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OculusInitParams
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OculusInitParams", BNM::Image("Oculus.Platform.dll"));
		}
		
		int sType;
		BNM::Structures::Mono::String* email;
		BNM::Structures::Mono::String* password;
		BNM::Types::ulong appId;
		BNM::Structures::Mono::String* uriPrefixOverride;
		
		
	};
}
