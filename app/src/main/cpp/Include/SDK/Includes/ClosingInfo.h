#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ClosingInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ClosingInfo", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		bool needsClosing;
		bool popViewMatrix;
		bool popScissorClip;
		bool blitAndPopRenderTexture;
		bool PopDefaultMaterial;
		BNM::IL2CPP::Il2CppObject* clipUnregisterDrawCommand;
		void* /*GENERICTYPE*/ clipperRegisterVertices;
		void* /*GENERICTYPE*/ clipperRegisterIndices;
		int clipperRegisterIndexOffset;
		int maskStencilRef;
		
		
	};
}
