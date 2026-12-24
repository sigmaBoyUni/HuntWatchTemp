#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SceneManagement {
		struct LoadSceneParameters
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SceneManagement", "LoadSceneParameters", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int m_LoadSceneMode;
			int m_LocalPhysicsMode;
			
			
		};
	}
}
