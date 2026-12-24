#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FrameHeader
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FrameHeader", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint protocolIdentifier;
		int payloadType;
		int payloadLength;
		static int StructSize;
		
		
	};
}
