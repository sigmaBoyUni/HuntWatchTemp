#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct ChainIKConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ChainIKConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static int k_MinIterations;
				static int k_MaxIterations;
				static float k_MinTolerance;
				static float k_MaxTolerance;
				BNM::IL2CPP::Il2CppObject* m_Root;
				BNM::IL2CPP::Il2CppObject* m_Tip;
				BNM::IL2CPP::Il2CppObject* m_Target;
				float m_ChainRotationWeight;
				float m_TipRotationWeight;
				int m_MaxIterations;
				float m_Tolerance;
				bool m_MaintainTargetPositionOffset;
				bool m_MaintainTargetRotationOffset;
				
				
			};
		}
	}
}
