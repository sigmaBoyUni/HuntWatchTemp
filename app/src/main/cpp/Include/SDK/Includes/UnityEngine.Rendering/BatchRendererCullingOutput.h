#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct BatchRendererCullingOutput
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "BatchRendererCullingOutput", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* cullingJobsFence;
			BNM::IL2CPP::Il2CppObject* cullingMatrix;
			void* /*POINTER*/ cullingPlanes;
			void* /*POINTER*/ batchVisibility;
			void* /*POINTER*/ visibleIndices;
			void* /*POINTER*/ visibleIndicesY;
			int cullingPlanesCount;
			int batchVisibilityCount;
			int visibleIndicesCount;
			float nearPlane;
			
			
		};
	}
}
