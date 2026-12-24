#pragma once
#include <BNMIncludes.hpp>

#undef k_EActivateGameOverlayToWebPageMode_Default
#undef k_EActivateGameOverlayToWebPageMode_Modal
namespace Steamworks {
	enum class EActivateGameOverlayToWebPageMode : int
	{
		k_EActivateGameOverlayToWebPageMode_Default = 0,
		k_EActivateGameOverlayToWebPageMode_Modal = 1
	};
}
