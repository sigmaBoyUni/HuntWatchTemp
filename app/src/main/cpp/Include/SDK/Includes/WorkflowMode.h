#pragma once
#include <BNMIncludes.hpp>

#undef unknown
#undef metallic
#undef specular
namespace GlobalNamespace {
	enum class WorkflowMode : int
	{
		unknown = 0,
		metallic = 1,
		specular = 2
	};
}
