#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct KeyboardDescription
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyboardDescription", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Name;
		BNM::Types::ulong TrackedKeyboardId;
		BNM::IL2CPP::Il2CppObject* Dimensions;
		int KeyboardFlags;
		int SupportedPresentationStyles;
		
		
	};
}
