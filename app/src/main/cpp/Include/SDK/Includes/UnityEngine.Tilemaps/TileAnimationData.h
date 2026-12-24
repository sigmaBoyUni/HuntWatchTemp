#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		struct TileAnimationData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "TileAnimationData", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_AnimatedSprites;
			float m_AnimationSpeed;
			float m_AnimationStartTime;
			
			
		};
	}
}
