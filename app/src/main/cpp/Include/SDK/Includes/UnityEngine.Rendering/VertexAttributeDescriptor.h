#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct VertexAttributeDescriptor
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "VertexAttributeDescriptor", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int $attribute$;
			int $format$;
			int $dimension$;
			int $stream$;
			
			
		};
	}
}
