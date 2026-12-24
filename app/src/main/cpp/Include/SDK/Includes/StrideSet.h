#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StrideSet
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StrideSet", BNM::Image("PhotonVoice.API.dll"));
		}
		
		int stride0;
		int stride1;
		int stride2;
		int stride3;
		int $Length$;
		
		
	};
}
