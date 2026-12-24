#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabInteraction

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabInteraction", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryCalculateBestGrab(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* interactable, int grabTypes, int* anchorMode, BNM::IL2CPP::Il2CppObject* handGrabResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCalculateBestGrab", 5);
					return __bnm__method__(handGrabInteractor, interactable, grabTypes, anchorMode, handGrabResult);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> static T CurrentGrabType(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentGrabType", 1);
					return __bnm__method__(handGrabInteractor);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GenerateMovement(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMovement", 2);
					return __bnm__method__(handGrabInteractor, interactable);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHandGrabPose(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandGrabPose", 1);
					return __bnm__method__(handGrabInteractor);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabPoseScore */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPoseScore(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* interactable, int grabTypes, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoseScore", 4);
					return __bnm__method__(handGrabInteractor, interactable, grabTypes, result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanInteractWith(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanInteractWith", 2);
					return __bnm__method__(handGrabInteractor, handGrabInteractable);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGrabOffset(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGrabOffset", 1);
					return __bnm__method__(handGrabInteractor);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ComputeHandGrabScore(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable, int* handGrabTypes, bool includeSelecting) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeHandGrabScore", 4);
					return __bnm__method__(handGrabInteractor, handGrabInteractable, handGrabTypes, includeSelecting);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ComputeShouldSelect(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable, int* selectingGrabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 3);
					return __bnm__method__(handGrabInteractor, handGrabInteractable, selectingGrabTypes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ComputeShouldUnselect(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 2);
					return __bnm__method__(handGrabInteractor, handGrabInteractable);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> static T GrabbingFingers(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabbingFingers", 2);
					return __bnm__method__(handGrabInteractor, handGrabInteractable);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SupportsPinch(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsPinch", 2);
					return __bnm__method__(handGrabInteractor, handGrabInteractable);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SupportsPalm(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* handGrabInteractable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsPalm", 2);
					return __bnm__method__(handGrabInteractor, handGrabInteractable);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SupportsPinch_1(BNM::IL2CPP::Il2CppObject* handGrabInteractor, int grabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsPinch", 2);
					return __bnm__method__(handGrabInteractor, grabTypes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SupportsPalm_1(BNM::IL2CPP::Il2CppObject* handGrabInteractor, int grabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsPalm", 2);
					return __bnm__method__(handGrabInteractor, grabTypes);
				}
				
			};
		}
	}
}
