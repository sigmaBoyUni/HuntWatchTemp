#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TextureSettings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextureSettings", BNM::Image("Oculus.VR.dll"));
		}
		
		int $Width$;
		int $Height$;
		int $Resolution$;
		int $SlicesPerRow$;
		int $ChannelCount$;
		bool $FlipY$;
		
		
	};
}
