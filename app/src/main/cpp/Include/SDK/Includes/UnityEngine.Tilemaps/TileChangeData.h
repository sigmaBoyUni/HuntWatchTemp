#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		struct TileChangeData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "TileChangeData", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Position;
			BNM::UnityEngine::Object* m_TileAsset;
			BNM::Structures::Unity::Color m_Color;
			BNM::IL2CPP::Il2CppObject* m_Transform;
			
			
		};
	}
}
