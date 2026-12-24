#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRGLTFScene
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGLTFScene", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* root;
		void* /*GENERICTYPE*/ nodes;
		void* /*GENERICTYPE*/ animationNodes;
		void* /*GENERICTYPE*/ animationNodeLookup;
		void* /*GENERICTYPE*/ morphTargetHandlers;
		
		
	};
}
