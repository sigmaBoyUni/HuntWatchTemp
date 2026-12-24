#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRTextureData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTextureData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data;
		int width;
		int height;
		int format;
		BNM::IL2CPP::Il2CppObject* transcodedFormat;
		BNM::Structures::Mono::String* uri;
		
		
	};
}
