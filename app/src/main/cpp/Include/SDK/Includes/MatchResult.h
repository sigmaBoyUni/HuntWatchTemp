#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MatchResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MatchResult", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int m_Result;
		float m_Score;
		void* /*GENERICTYPE*/ m_Devices;
		void* /*GENERICTYPE*/ m_Controls;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_Requirements;
		
		
	};
}
