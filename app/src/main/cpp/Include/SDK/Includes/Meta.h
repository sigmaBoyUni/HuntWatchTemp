#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Meta
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Meta", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Mono::String* app;
		BNM::Structures::Mono::String* version;
		BNM::Structures::Mono::String* image;
		BNM::Structures::Mono::String* format;
		BNM::IL2CPP::Il2CppObject* size;
		float scale;
		BNM::Structures::Mono::String* smartupdate;
		
		
	};
}
