#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			struct PoseState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "PoseState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSizeInBytes;
				static BNM::IL2CPP::Il2CppObject* s_Format;
				bool isTracked;
				BNM::IL2CPP::Il2CppObject* trackingState;
				BNM::Structures::Unity::Vector3 position;
				BNM::Structures::Unity::Quaternion rotation;
				BNM::Structures::Unity::Vector3 velocity;
				BNM::Structures::Unity::Vector3 angularVelocity;
				
				
			};
		}
	}
}
