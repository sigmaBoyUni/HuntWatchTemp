#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct RenderTargetIdentifier
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "RenderTargetIdentifier", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int m_Type;
			int m_NameID;
			int m_InstanceID;
			BNM::Types::nuint m_BufferPointer;
			int m_MipLevel;
			int m_CubeFace;
			int m_DepthSlice;
			
			
		};
	}
}
