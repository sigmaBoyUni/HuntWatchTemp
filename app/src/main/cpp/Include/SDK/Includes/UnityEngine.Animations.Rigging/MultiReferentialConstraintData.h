#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiReferentialConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiReferentialConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				int m_Driver;
				void* /*GENERICTYPE*/ m_SourceObjects;
				
				
			};
		}
	}
}
