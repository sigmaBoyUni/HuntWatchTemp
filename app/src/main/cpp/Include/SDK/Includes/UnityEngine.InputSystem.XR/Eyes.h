#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			struct Eyes
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "Eyes", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector3 m_LeftEyePosition;
				BNM::Structures::Unity::Quaternion m_LeftEyeRotation;
				BNM::Structures::Unity::Vector3 m_RightEyePosition;
				BNM::Structures::Unity::Quaternion m_RightEyeRotation;
				BNM::Structures::Unity::Vector3 m_FixationPoint;
				float m_LeftEyeOpenAmount;
				float m_RightEyeOpenAmount;
				
				
			};
		}
	}
}
