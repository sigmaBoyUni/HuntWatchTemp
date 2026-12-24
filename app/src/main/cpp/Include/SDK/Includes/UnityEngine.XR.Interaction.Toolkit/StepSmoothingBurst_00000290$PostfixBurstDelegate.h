#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class StepSmoothingBurst_00000290$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "StepSmoothingBurst_00000290$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, bool smoothPos, float smoothPosAmount, float tightenPos, bool smoothRot, float smoothRotAmount, float tightenRot, bool smoothScale, float smoothScaleAmount, float tightenScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 14);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, smoothPos, smoothPosAmount, tightenPos, smoothRot, smoothRotAmount, tightenRot, smoothScale, smoothScaleAmount, tightenScale);
					}
					/* @brief Orig Type: System.IAsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, bool smoothPos, float smoothPosAmount, float tightenPos, bool smoothRot, float smoothRotAmount, float tightenRot, bool smoothScale, float smoothScaleAmount, float tightenScale, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 16);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, smoothPos, smoothPosAmount, tightenPos, smoothRot, smoothRotAmount, tightenRot, smoothScale, smoothScaleAmount, tightenScale, _, _1);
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
