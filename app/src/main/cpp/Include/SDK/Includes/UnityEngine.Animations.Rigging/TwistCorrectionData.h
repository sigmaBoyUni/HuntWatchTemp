#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct TwistCorrectionData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "TwistCorrectionData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Source;
				int m_TwistAxis;
				BNM::IL2CPP::Il2CppObject* m_TwistNodes;
				
				
			};
		}
	}
}
