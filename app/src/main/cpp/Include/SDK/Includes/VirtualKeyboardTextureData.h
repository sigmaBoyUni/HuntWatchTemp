#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VirtualKeyboardTextureData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VirtualKeyboardTextureData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint TextureWidth;
		BNM::Types::uint TextureHeight;
		BNM::Types::uint BufferCapacityInput;
		BNM::Types::uint BufferCountOutput;
		BNM::Types::nuint Buffer;
		
		
	};
}
