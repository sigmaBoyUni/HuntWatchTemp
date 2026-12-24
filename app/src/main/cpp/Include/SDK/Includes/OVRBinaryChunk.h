#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRBinaryChunk
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBinaryChunk", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* chunkStream;
		BNM::Types::uint chunkLength;
		int64_t chunkStart;
		
		
	};
}
