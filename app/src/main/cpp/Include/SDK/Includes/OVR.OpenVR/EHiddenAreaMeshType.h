#pragma once
#include <BNMIncludes.hpp>

#undef k_eHiddenAreaMesh_Standard
#undef k_eHiddenAreaMesh_Inverse
#undef k_eHiddenAreaMesh_LineLoop
#undef k_eHiddenAreaMesh_Max
namespace OVR {
	namespace OpenVR {
		enum class EHiddenAreaMeshType : int
		{
			k_eHiddenAreaMesh_Standard = 0,
			k_eHiddenAreaMesh_Inverse = 1,
			k_eHiddenAreaMesh_LineLoop = 2,
			k_eHiddenAreaMesh_Max = 3
		};
	}
}
