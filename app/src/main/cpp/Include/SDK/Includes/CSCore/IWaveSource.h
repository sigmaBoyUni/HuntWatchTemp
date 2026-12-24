#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class IWaveSource
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "IWaveSource", BNM::Image("PhotonVoice.dll"));
		}
		
		
		
	};
}
