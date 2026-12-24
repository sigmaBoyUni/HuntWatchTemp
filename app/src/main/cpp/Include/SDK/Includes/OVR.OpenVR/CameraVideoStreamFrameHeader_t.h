#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct CameraVideoStreamFrameHeader_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CameraVideoStreamFrameHeader_t", BNM::Image("Oculus.VR.dll"));
			}
			
			int eFrameType;
			BNM::Types::uint nWidth;
			BNM::Types::uint nHeight;
			BNM::Types::uint nBytesPerPixel;
			BNM::Types::uint nFrameSequence;
			BNM::IL2CPP::Il2CppObject* standingTrackedDevicePose;
			
			
		};
	}
}
