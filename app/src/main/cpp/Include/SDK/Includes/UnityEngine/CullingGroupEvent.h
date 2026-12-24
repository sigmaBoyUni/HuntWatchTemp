#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct CullingGroupEvent
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CullingGroupEvent", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_Index;
		BNM::Types::byte m_PrevState;
		BNM::Types::byte m_ThisState;
		
		
	};
}
