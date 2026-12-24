#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RenderNodeData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RenderNodeData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* standardMaterial;
		BNM::IL2CPP::Il2CppObject* initialMaterial;
		BNM::IL2CPP::Il2CppObject* matPropBlock;
		BNM::IL2CPP::Il2CppObject* firstCommand;
		BNM::IL2CPP::Il2CppObject* device;
		BNM::IL2CPP::Il2CppObject* vectorAtlas;
		BNM::IL2CPP::Il2CppObject* shaderInfoAtlas;
		float dpiScale;
		void* /*GENERICTYPE*/ transformConstants;
		void* /*GENERICTYPE*/ clipRectConstants;
		
		
	};
}
