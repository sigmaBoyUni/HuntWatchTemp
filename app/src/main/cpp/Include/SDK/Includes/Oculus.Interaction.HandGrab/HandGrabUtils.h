#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabUtils", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHandGrabInteractable(BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHandGrabInteractable", 2);
					return __bnm__method__(parent, name);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateHandGrabPose(BNM::IL2CPP::Il2CppObject* parent, BNM::IL2CPP::Il2CppObject* relativeTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHandGrabPose", 2);
					return __bnm__method__(parent, relativeTo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MirrorHandGrabPose(BNM::IL2CPP::Il2CppObject* originalPoint, BNM::IL2CPP::Il2CppObject* mirrorPoint, BNM::IL2CPP::Il2CppObject* relativeTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MirrorHandGrabPose", 3);
					return __bnm__method__(originalPoint, mirrorPoint, relativeTo);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabUtils/HandGrabPoseData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SaveHandGrabPoseData(BNM::IL2CPP::Il2CppObject* handGrabPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveHandGrabPoseData", 1);
					return __bnm__method__(handGrabPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LoadHandGrabPoseData(BNM::IL2CPP::Il2CppObject* handGrabPose, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* relativeTo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadHandGrabPoseData", 3);
					return __bnm__method__(handGrabPose, data, relativeTo);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabUtils/HandGrabInteractableData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SaveData(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveData", 1);
					return __bnm__method__(interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LoadData(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadData", 2);
					return __bnm__method__(interactable, data);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadHandGrabPose(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* poseData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadHandGrabPose", 2);
					return __bnm__method__(interactable, poseData);
				}
				
			};
		}
	}
}
