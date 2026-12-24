#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct AnimationJobCache
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "AnimationJobCache", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				void* /*GENERICTYPE*/ m_Data;
				
				
			};
		}
	}
}
