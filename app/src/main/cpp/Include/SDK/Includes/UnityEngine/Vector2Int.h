#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Vector2Int
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Vector2Int", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_X;
		int m_Y;
		static UnityEngine::Vector2Int* s_Zero;
		static UnityEngine::Vector2Int* s_One;
		static UnityEngine::Vector2Int* s_Up;
		static UnityEngine::Vector2Int* s_Down;
		static UnityEngine::Vector2Int* s_Left;
		static UnityEngine::Vector2Int* s_Right;
		
		
	};
}
