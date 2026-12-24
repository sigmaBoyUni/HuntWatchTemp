#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class FastComputeNewTrackedPose_00000C1E$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "FastComputeNewTrackedPose_00000C1E$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* interactorAttachPos, BNM::IL2CPP::Il2CppObject* interactorAttachRot, BNM::IL2CPP::Il2CppObject* positionOffset, BNM::IL2CPP::Il2CppObject* interactableRot, BNM::IL2CPP::Il2CppObject* interactableAttachRot, BNM::IL2CPP::Il2CppObject** targetPos, BNM::IL2CPP::Il2CppObject** targetRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorAttachPos, interactorAttachRot, positionOffset, interactableRot, interactableAttachRot, targetPos, targetRot);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* interactorAttachPos, BNM::IL2CPP::Il2CppObject* interactorAttachRot, BNM::IL2CPP::Il2CppObject* positionOffset, BNM::IL2CPP::Il2CppObject* interactableRot, BNM::IL2CPP::Il2CppObject* interactableAttachRot, BNM::IL2CPP::Il2CppObject** targetPos, BNM::IL2CPP::Il2CppObject** targetRot, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorAttachPos, interactorAttachRot, positionOffset, interactableRot, interactableAttachRot, targetPos, targetRot, _, _1);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
						}
						
					};
				}
			}
		}
	}
}
