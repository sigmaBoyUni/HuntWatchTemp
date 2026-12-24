#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef InvalidMeshId
#undef GenerationAlreadyInProgress
#undef Canceled
#undef UnknownError
namespace UnityEngine {
	namespace XR {
		enum class MeshGenerationStatus : int
		{
			Success = 0,
			InvalidMeshId = 1,
			GenerationAlreadyInProgress = 2,
			Canceled = 3,
			UnknownError = 4
		};
	}
}
