#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabStateExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabStateExtensions", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetVisualWristPose(BNM::IL2CPP::Il2CppObject* grabState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVisualWristPose", 1);
					return __bnm__method__(grabState);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTargetGrabPose(BNM::IL2CPP::Il2CppObject* grabState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetGrabPose", 1);
					return __bnm__method__(grabState);
				}
				
			};
		}
	}
}
