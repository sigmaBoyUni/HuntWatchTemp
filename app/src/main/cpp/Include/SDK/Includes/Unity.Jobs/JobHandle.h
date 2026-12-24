#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		struct JobHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Jobs", "JobHandle", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::nuint jobGroup;
			int version;
			
			
		};
	}
}
