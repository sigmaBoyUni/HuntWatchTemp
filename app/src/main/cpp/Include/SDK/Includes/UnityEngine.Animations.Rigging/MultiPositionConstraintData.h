#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiPositionConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiPositionConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_SourceObjects;
				BNM::Structures::Unity::Vector3 m_Offset;
				BNM::IL2CPP::Il2CppObject* m_ConstrainedAxes;
				bool m_MaintainOffset;
				
				
			};
		}
	}
}
