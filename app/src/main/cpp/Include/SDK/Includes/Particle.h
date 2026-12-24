#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Particle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Particle", BNM::Image("UnityEngine.ParticleSystemModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Position;
		BNM::Structures::Unity::Vector3 m_Velocity;
		BNM::Structures::Unity::Vector3 m_AnimatedVelocity;
		BNM::Structures::Unity::Vector3 m_InitialVelocity;
		BNM::Structures::Unity::Vector3 m_AxisOfRotation;
		BNM::Structures::Unity::Vector3 m_Rotation;
		BNM::Structures::Unity::Vector3 m_AngularVelocity;
		BNM::Structures::Unity::Vector3 m_StartSize;
		BNM::Structures::Unity::Color32 m_StartColor;
		BNM::Types::uint m_RandomSeed;
		BNM::Types::uint m_ParentRandomSeed;
		float m_Lifetime;
		float m_StartLifetime;
		int m_MeshIndex;
		float m_EmitAccumulator0;
		float m_EmitAccumulator1;
		BNM::Types::uint m_Flags;
		
		
	};
}
