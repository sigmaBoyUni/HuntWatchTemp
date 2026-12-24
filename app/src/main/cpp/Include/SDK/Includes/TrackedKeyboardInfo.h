#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TrackedKeyboardInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrackedKeyboardInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::String* Name;
		BNM::Types::ulong Identifier;
		BNM::Structures::Unity::Vector3 Dimensions;
		int KeyboardFlags;
		int SupportedPresentationStyles;
		
		
	};
}
