#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct $ifr_name$e__FixedBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "<ifr_name>e__FixedBuffer", BNM::Image("System.dll"));
		}
		
		BNM::Types::byte FixedElementField;
		
		
	};
}
