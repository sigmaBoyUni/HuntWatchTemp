#pragma once
#include <BNMIncludes.hpp>

#undef Single
#undef Additive
namespace UnityEngine {
	namespace SceneManagement {
		enum class LoadSceneMode : int
		{
			Single = 0,
			Additive = 1
		};
	}
}
