#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		struct TileDataNative
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "TileDataNative", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			int m_Sprite;
			BNM::Structures::Unity::Color m_Color;
			BNM::IL2CPP::Il2CppObject* m_Transform;
			int m_GameObject;
			int m_Flags;
			int m_ColliderType;
			
			
		};
	}
}
