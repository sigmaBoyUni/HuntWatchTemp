#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRGroupMemberExtensions

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRGroupMemberExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTopLevelContainingGroup(BNM::IL2CPP::Il2CppObject* groupMember) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTopLevelContainingGroup", 1);
						return __bnm__method__(groupMember);
					}
					
				};
			}
		}
	}
}
