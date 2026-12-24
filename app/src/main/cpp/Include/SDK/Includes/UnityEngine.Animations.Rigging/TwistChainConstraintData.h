#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwistChainConstraintData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwistChainConstraintData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Root;
				BNM::IL2CPP::Il2CppObject* m_Tip;
				BNM::IL2CPP::Il2CppObject* m_RootTarget;
				BNM::IL2CPP::Il2CppObject* m_TipTarget;
				BNM::IL2CPP::Il2CppObject* m_Curve;
				
				
			};
		}
	}
}
