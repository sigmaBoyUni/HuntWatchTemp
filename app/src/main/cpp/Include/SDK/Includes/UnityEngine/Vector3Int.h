#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Vector3Int
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Vector3Int", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_X;
		int m_Y;
		int m_Z;
		static UnityEngine::Vector3Int* s_Zero;
		static UnityEngine::Vector3Int* s_One;
		static UnityEngine::Vector3Int* s_Up;
		static UnityEngine::Vector3Int* s_Down;
		static UnityEngine::Vector3Int* s_Left;
		static UnityEngine::Vector3Int* s_Right;
		static UnityEngine::Vector3Int* s_Forward;
		static UnityEngine::Vector3Int* s_Back;
		
		
	};
}
