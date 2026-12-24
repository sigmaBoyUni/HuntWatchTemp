#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct CacheIndex
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "CacheIndex", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				int idx;
				
				
			};
		}
	}
}
