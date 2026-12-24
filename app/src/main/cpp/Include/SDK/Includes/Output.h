#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Output
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Output", BNM::Image("Assembly-CSharp.dll"));
		}
		
		static int Stride;
		int InstanceID;
		int m_padding0;
		int m_padding1;
		int m_padding2;
		BNM::IL2CPP::Il2CppObject* PositionSpring;
		BNM::IL2CPP::Il2CppObject* RotationSpring;
		BNM::IL2CPP::Il2CppObject* ScaleSpring;
		
		
	};
}
