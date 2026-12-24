#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRInteractionOverrideGroup
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRInteractionOverrideGroup", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddInteractionOverrideForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInteractionOverrideForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GroupMemberIsPartOfOverrideChain(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* potentialOverrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupMemberIsPartOfOverrideChain", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, potentialOverrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveInteractionOverrideForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, BNM::IL2CPP::Il2CppObject* overrideGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInteractionOverrideForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, overrideGroupMember);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ClearInteractionOverridesForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractionOverridesForGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetInteractionOverridesForGroupMember(BNM::IL2CPP::Il2CppObject* sourceGroupMember, void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionOverridesForGroupMember", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceGroupMember, results);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldOverrideActiveInteraction(BNM::IL2CPP::Il2CppObject** overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldOverrideActiveInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overridingInteractor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldAnyMemberOverrideInteraction(BNM::IL2CPP::Il2CppObject* interactingInteractor, BNM::IL2CPP::Il2CppObject** overridingInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldAnyMemberOverrideInteraction", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactingInteractor, overridingInteractor);
					}
					
				};
			}
		}
	}
}
