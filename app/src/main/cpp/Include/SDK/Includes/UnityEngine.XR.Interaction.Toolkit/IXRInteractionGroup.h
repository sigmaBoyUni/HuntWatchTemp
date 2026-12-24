#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRInteractionGroup
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRInteractionGroup", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_registered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_registered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_registered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_registered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_unregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_unregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_unregistered(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_unregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_groupName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_groupName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activeInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRFocusInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusInteractable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusInteractable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeUnregistered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeUnregistered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUnregistered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnregistered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveGroupMemberTo(BNM::IL2CPP::Il2CppObject* groupMember, int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGroupMemberTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember, newIndex);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearGroupMembers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGroupMembers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ContainsGroupMember(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetGroupMembers(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T HasDependencyOnGroup(UnityEngine::XR::Interaction::Toolkit::IXRInteractionGroup* group) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasDependencyOnGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessGroupMembers(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessGroupMembers(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessGroupMembers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateGroupMemberInteractions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGroupMemberInteractions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateGroupMemberInteractions_1(BNM::IL2CPP::Il2CppObject* prePrioritizedInteractor, BNM::IL2CPP::Il2CppObject** interactorThatPerformedInteraction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGroupMemberInteractions", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prePrioritizedInteractor, interactorThatPerformedInteraction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
