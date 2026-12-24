#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Style
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Style", BNM::Image("Unity.Animation.Rigging.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* shape;
		BNM::Structures::Unity::Color color;
		float size;
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Vector3 rotation;
		
		
	};
}
