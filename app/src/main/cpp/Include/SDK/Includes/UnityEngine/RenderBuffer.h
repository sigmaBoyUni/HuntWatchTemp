#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RenderBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RenderBuffer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_RenderTextureInstanceID;
		BNM::Types::nuint m_BufferPtr;
		
		
	};
}
