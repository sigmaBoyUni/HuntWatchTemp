#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Profiling {
		struct ProfilerMarker
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Profiling", "ProfilerMarker", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::nuint m_Ptr;
			
			
		};
	}
}
