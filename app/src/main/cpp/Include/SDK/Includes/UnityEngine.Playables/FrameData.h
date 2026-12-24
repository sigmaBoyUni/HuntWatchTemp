#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct FrameData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "FrameData", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::ulong m_FrameID;
			double m_DeltaTime;
			float m_Weight;
			float m_EffectiveWeight;
			double m_EffectiveParentDelay;
			float m_EffectiveParentSpeed;
			float m_EffectiveSpeed;
			int m_Flags;
			BNM::IL2CPP::Il2CppObject* m_Output;
			
			
		};
	}
}
