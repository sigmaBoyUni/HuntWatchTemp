#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HandGrabInteractionPoses : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandGrabInteractionPoses", BNM::Image("Oculus.Interaction.dll"));
		}
		
		
		/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget/GrabAnchor */
		template <typename T = int> static T GetBestAvailableAnchor(BNM::IL2CPP::Il2CppObject* handGrabInteractor, int grabTypes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestAvailableAnchor", 2);
			return __bnm__method__(handGrabInteractor, grabTypes);
		}
		/* @brief Orig Type: UnityEngine.Pose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHandAlignmentPoint(BNM::IL2CPP::Il2CppObject* handGrabInteractor, bool forceWrist, int anchorMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandAlignmentPoint", 3);
			return __bnm__method__(handGrabInteractor, forceWrist, anchorMode);
		}
		/* @brief Orig Type: UnityEngine.Pose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPose(BNM::IL2CPP::Il2CppObject* handGrabInteractor, int anchorMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPose", 2);
			return __bnm__method__(handGrabInteractor, anchorMode);
		}
		
	};
}
