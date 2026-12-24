#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct XRNodeState
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRNodeState", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			int m_Type;
			int m_AvailableFields;
			BNM::Structures::Unity::Vector3 m_Position;
			BNM::Structures::Unity::Quaternion m_Rotation;
			BNM::Structures::Unity::Vector3 m_Velocity;
			BNM::Structures::Unity::Vector3 m_AngularVelocity;
			BNM::Structures::Unity::Vector3 m_Acceleration;
			BNM::Structures::Unity::Vector3 m_AngularAcceleration;
			int m_Tracked;
			BNM::Types::ulong m_UniqueID;
			
			
		};
	}
}
