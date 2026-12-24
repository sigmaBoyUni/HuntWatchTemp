#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct InputSkeletalActionData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "InputSkeletalActionData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			bool bActive;
			BNM::Types::ulong activeOrigin;
			BNM::Types::uint boneCount;
			
			
		};
	}
}
