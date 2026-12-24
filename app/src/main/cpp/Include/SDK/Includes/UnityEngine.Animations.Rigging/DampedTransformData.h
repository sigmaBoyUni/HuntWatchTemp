#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct DampedTransformData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "DampedTransformData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_Source;
				float m_DampPosition;
				float m_DampRotation;
				bool m_MaintainAim;
				
				
			};
		}
	}
}
