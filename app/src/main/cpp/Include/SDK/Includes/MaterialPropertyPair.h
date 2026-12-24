#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MaterialPropertyPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MaterialPropertyPair", BNM::Image("MeshBakerCore.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* material;
		BNM::Structures::Mono::String* property;
		
		
	};
}
