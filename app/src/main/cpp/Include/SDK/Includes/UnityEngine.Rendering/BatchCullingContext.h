#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct BatchCullingContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "BatchCullingContext", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			void* /*GENERICTYPE*/ cullingPlanes;
			void* /*GENERICTYPE*/ batchVisibility;
			void* /*GENERICTYPE*/ visibleIndices;
			void* /*GENERICTYPE*/ visibleIndicesY;
			BNM::IL2CPP::Il2CppObject* lodParameters;
			BNM::IL2CPP::Il2CppObject* cullingMatrix;
			float nearPlane;
			
			
		};
	}
}
