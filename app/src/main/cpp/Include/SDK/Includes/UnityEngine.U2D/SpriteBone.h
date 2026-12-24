#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace U2D {
		struct SpriteBone
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.U2D", "SpriteBone", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Structures::Mono::String* m_Name;
			BNM::Structures::Mono::String* m_Guid;
			BNM::Structures::Unity::Vector3 m_Position;
			BNM::Structures::Unity::Quaternion m_Rotation;
			float m_Length;
			int m_ParentId;
			BNM::Structures::Unity::Color32 m_Color;
			
			
		};
	}
}
