#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DoubleBuffers
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DoubleBuffers", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*POINTER*/ deviceToBufferMapping;
		
		
	};
}
