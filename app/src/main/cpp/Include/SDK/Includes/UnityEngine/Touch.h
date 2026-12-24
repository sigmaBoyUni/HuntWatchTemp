#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Touch
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Touch", BNM::Image("UnityEngine.InputLegacyModule.dll"));
		}
		
		int m_FingerId;
		BNM::Structures::Unity::Vector2 m_Position;
		BNM::Structures::Unity::Vector2 m_RawPosition;
		BNM::Structures::Unity::Vector2 m_PositionDelta;
		float m_TimeDelta;
		int m_TapCount;
		int m_Phase;
		int m_Type;
		float m_Pressure;
		float m_maximumPossiblePressure;
		float m_Radius;
		float m_RadiusVariance;
		float m_AltitudeAngle;
		float m_AzimuthAngle;
		
		
	};
}
