#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class EaseAttachBurst_0000028F$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "EaseAttachBurst_0000028F$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, float attachEaseInTime, BNM::IL2CPP::Il2CppObject* currentAttachEaseTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, attachEaseInTime, currentAttachEaseTime);
					}
					/* @brief Orig Type: System.IAsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, float attachEaseInTime, BNM::IL2CPP::Il2CppObject* currentAttachEaseTime, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, attachEaseInTime, currentAttachEaseTime, _, _1);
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
