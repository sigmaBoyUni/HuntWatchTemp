#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRGroupMember
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRGroupMember", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_containingGroup() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_containingGroup", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegisteringAsGroupMember(BNM::IL2CPP::Il2CppObject* group) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegisteringAsGroupMember", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRegisteringAsNonGroupMember() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegisteringAsNonGroupMember", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
