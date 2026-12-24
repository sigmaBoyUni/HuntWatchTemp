#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PlaneSet
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlaneSet", BNM::Image("PhotonVoice.API.dll"));
		}
		
		BNM::Types::nuint plane0;
		BNM::Types::nuint plane1;
		BNM::Types::nuint plane2;
		BNM::Types::nuint plane3;
		int $Length$;
		
		
	};
}
