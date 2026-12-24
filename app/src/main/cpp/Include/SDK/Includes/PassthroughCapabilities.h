#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PassthroughCapabilities
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PassthroughCapabilities", BNM::Image("Oculus.VR.dll"));
		}
		
		int Fields;
		int Flags;
		BNM::Types::uint MaxColorLutResolution;
		
		
	};
}
