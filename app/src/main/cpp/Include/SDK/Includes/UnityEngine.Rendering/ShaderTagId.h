#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct ShaderTagId
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "ShaderTagId", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int m_Id;
			
			
		};
	}
}
