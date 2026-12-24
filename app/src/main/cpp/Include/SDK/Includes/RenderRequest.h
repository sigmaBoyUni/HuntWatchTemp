#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RenderRequest
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RenderRequest", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_CameraRenderMode;
		BNM::IL2CPP::Il2CppObject* m_ResultRT;
		int m_OutputSpace;
		
		
	};
}
