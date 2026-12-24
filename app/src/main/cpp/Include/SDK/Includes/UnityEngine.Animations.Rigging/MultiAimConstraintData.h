#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiAimConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiAimConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static float k_MinAngularLimit;
				static float k_MaxAngularLimit;
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_SourceObjects;
				BNM::Structures::Unity::Vector3 m_Offset;
				float m_MinLimit;
				float m_MaxLimit;
				int m_AimAxis;
				int m_UpAxis;
				int m_WorldUpType;
				BNM::IL2CPP::Il2CppObject* m_WorldUpObject;
				int m_WorldUpAxis;
				bool m_MaintainOffset;
				BNM::IL2CPP::Il2CppObject* m_ConstrainedAxes;
				
				
			};
		}
	}
}
