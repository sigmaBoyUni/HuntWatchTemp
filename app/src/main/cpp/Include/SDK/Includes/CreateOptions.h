#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CreateOptions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CreateOptions", BNM::Image("PhotonVoice.API.dll"));
		}
		
		BNM::Types::byte VoiceIDMin;
		BNM::Types::byte VoiceIDMax;
		static GlobalNamespace::CreateOptions* Default;
		
		
	};
}
