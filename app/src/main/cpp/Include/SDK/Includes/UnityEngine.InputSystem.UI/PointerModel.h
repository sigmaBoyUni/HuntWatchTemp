#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			struct PointerModel
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "PointerModel", BNM::Image("Unity.InputSystem.dll"));
				}
				
				bool changedThisFrame;
				BNM::IL2CPP::Il2CppObject* leftButton;
				BNM::IL2CPP::Il2CppObject* rightButton;
				BNM::IL2CPP::Il2CppObject* middleButton;
				BNM::IL2CPP::Il2CppObject* eventData;
				BNM::Structures::Unity::Vector2 m_ScreenPosition;
				BNM::Structures::Unity::Vector2 m_ScrollDelta;
				BNM::Structures::Unity::Vector3 m_WorldPosition;
				BNM::Structures::Unity::Quaternion m_WorldOrientation;
				float m_Pressure;
				float m_AzimuthAngle;
				float m_AltitudeAngle;
				float m_Twist;
				BNM::Structures::Unity::Vector2 m_Radius;
				
				
			};
		}
	}
}
