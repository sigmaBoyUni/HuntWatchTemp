#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRSingleGrabFreeTransformer : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRSingleGrabFreeTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* grabInteractable, int updatePhase, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, updatePhase, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T UpdateTarget(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 2);
							return __bnm__method__(grabInteractable, targetPose);
						}
						
					};
				}
			}
		}
	}
}
