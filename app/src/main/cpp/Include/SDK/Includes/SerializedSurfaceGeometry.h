#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SerializedSurfaceGeometry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SerializedSurfaceGeometry", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* meshFilter;
		bool updateTransform;
		
		
	};
}
