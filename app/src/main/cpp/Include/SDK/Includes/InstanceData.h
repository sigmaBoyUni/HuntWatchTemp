#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InstanceData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InstanceData", BNM::Image("Assembly-CSharp.dll"));
		}
		
		static int Stride;
		BNM::Structures::Unity::Vector3 PositionTarget;
		float m_padding0;
		BNM::Structures::Unity::Vector3 PositionOrigin;
		float m_padding1;
		BNM::Structures::Unity::Vector4 RotationTarget;
		BNM::Structures::Unity::Vector4 RotationOrigin;
		BNM::Structures::Unity::Vector3 ScaleTarget;
		float m_padding2;
		int m_numEffectors;
		int m_instantAccumulation;
		int m_padding3;
		int m_padding4;
		BNM::Structures::Unity::Vector3 m_upWs;
		float m_minScale;
		BNM::IL2CPP::Il2CppObject* PositionSpring;
		BNM::IL2CPP::Il2CppObject* RotationSpring;
		BNM::IL2CPP::Il2CppObject* ScaleSpring;
		BNM::Structures::Unity::Vector3 PositionPropagationWorkData;
		float m_padding5;
		BNM::Structures::Unity::Vector4 RotationPropagationWorkData;
		
		
	};
}
