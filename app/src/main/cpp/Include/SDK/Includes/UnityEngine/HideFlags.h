#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HideInHierarchy
#undef HideInInspector
#undef DontSaveInEditor
#undef NotEditable
#undef DontSaveInBuild
#undef DontUnloadUnusedAsset
#undef DontSave
#undef HideAndDontSave
namespace UnityEngine {
	enum class HideFlags : int
	{
		None = 0,
		HideInHierarchy = 1,
		HideInInspector = 2,
		DontSaveInEditor = 4,
		NotEditable = 8,
		DontSaveInBuild = 16,
		DontUnloadUnusedAsset = 32,
		DontSave = 52,
		HideAndDontSave = 61
	};
}
