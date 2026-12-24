#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct LODParameters
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "LODParameters", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int m_IsOrthographic;
			BNM::Structures::Unity::Vector3 m_CameraPosition;
			float m_FieldOfView;
			float m_OrthoSize;
			int m_CameraPixelHeight;
			
			
		};
	}
}
