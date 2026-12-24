#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MaterialData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaterialData", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Mono::String* matName;
		bool overrideAudio;
		BNM::IL2CPP::Il2CppObject* audio;
		bool overrideSlidePercent;
		float slidePercent;
		
		
	};
}
