#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UsingEntry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UsingEntry", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		static void* /*GENERICTYPE*/ comparer;
		BNM::Structures::Mono::String* alias;
		BNM::Structures::Mono::String* path;
		BNM::IL2CPP::Il2CppObject* asset;
		
		
	};
}
