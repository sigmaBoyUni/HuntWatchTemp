#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwoBoneIKConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwoBoneIKConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Root;
				BNM::IL2CPP::Il2CppObject* m_Mid;
				BNM::IL2CPP::Il2CppObject* m_Tip;
				BNM::IL2CPP::Il2CppObject* m_Target;
				BNM::IL2CPP::Il2CppObject* m_Hint;
				float m_TargetPositionWeight;
				float m_TargetRotationWeight;
				float m_HintWeight;
				bool m_MaintainTargetPositionOffset;
				bool m_MaintainTargetRotationOffset;
				
				
			};
		}
	}
}
