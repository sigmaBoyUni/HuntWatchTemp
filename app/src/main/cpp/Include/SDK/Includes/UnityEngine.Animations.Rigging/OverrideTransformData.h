#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct OverrideTransformData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "OverrideTransformData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_OverrideSource;
				BNM::Structures::Unity::Vector3 m_OverridePosition;
				BNM::Structures::Unity::Vector3 m_OverrideRotation;
				float m_PositionWeight;
				float m_RotationWeight;
				int m_Space;
				
				
			};
		}
	}
}
