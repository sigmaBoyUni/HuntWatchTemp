#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeferredPassthroughMeshAddition
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeferredPassthroughMeshAddition", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* gameObject;
		bool updateTransform;
		
		
	};
}
