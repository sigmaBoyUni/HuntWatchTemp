#pragma once
#include <BNMIncludes.hpp>

#undef AfterSceneLoad
#undef BeforeSceneLoad
#undef AfterAssembliesLoaded
#undef BeforeSplashScreen
#undef SubsystemRegistration
namespace UnityEngine {
	enum class RuntimeInitializeLoadType : int
	{
		AfterSceneLoad = 0,
		BeforeSceneLoad = 1,
		AfterAssembliesLoaded = 2,
		BeforeSplashScreen = 3,
		SubsystemRegistration = 4
	};
}
