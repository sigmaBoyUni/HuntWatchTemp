#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct BoneWeight
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "BoneWeight", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float m_Weight0;
		float m_Weight1;
		float m_Weight2;
		float m_Weight3;
		int m_BoneIndex0;
		int m_BoneIndex1;
		int m_BoneIndex2;
		int m_BoneIndex3;
		
		
	};
}
