#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiParentConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiParentConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_ConstrainedObject;
				BNM::IL2CPP::Il2CppObject* m_SourceObjects;
				BNM::IL2CPP::Il2CppObject* m_ConstrainedPositionAxes;
				BNM::IL2CPP::Il2CppObject* m_ConstrainedRotationAxes;
				bool m_MaintainPositionOffset;
				bool m_MaintainRotationOffset;
				
				
			};
		}
	}
}
