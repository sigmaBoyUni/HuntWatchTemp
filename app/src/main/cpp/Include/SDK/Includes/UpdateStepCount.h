#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UpdateStepCount
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UpdateStepCount", BNM::Image("Unity.InputSystem.dll"));
		}
		
		bool m_WasUpdated;
		BNM::Types::uint $value$;
		
		
	};
}
