#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EmitParams
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EmitParams", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Particle;
		bool m_PositionSet;
		bool m_VelocitySet;
		bool m_AxisOfRotationSet;
		bool m_RotationSet;
		bool m_AngularVelocitySet;
		bool m_StartSizeSet;
		bool m_StartColorSet;
		bool m_RandomSeedSet;
		bool m_StartLifetimeSet;
		bool m_MeshIndexSet;
		bool m_ApplyShapeToPosition;
		
		
	};
}
