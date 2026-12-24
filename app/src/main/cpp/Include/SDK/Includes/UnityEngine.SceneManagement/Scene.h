#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SceneManagement {
		struct Scene
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SceneManagement", "Scene", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int m_Handle;
			
			
		};
	}
}
