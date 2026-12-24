#pragma once
#include <BNMIncludes.hpp>

#undef NoMesh
#undef CreatedInEditor
#undef CreatedAtRuntime
#undef AssignedByUser
namespace GlobalNamespace {
	enum class MeshCreationConditions : int
	{
		NoMesh = 0,
		CreatedInEditor = 1,
		CreatedAtRuntime = 2,
		AssignedByUser = 3
	};
}
