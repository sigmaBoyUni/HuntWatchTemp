#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			struct Bone
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "Bone", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Types::uint m_ParentBoneIndex;
				BNM::Structures::Unity::Vector3 m_Position;
				BNM::Structures::Unity::Quaternion m_Rotation;
				
				
			};
		}
	}
}
