#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct BlendConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "BlendConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_SourceA;
				BNM::IL2CPP::Il2CppObject* m_SourceB;
				bool m_BlendPosition;
				bool m_BlendRotation;
				float m_PositionWeight;
				float m_RotationWeight;
				bool m_MaintainPositionOffsets;
				bool m_MaintainRotationOffsets;
				
				
			};
		}
	}
}
