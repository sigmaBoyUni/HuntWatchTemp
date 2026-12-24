#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardTextureIdsInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardTextureIdsInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint TextureIdCapacityInput;
		BNM::Types::uint TextureIdCountOutput;
		BNM::Types::nuint TextureIdsBuffer;
		
		
	};
}
