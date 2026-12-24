#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class CalculateRotationParams_00000D3E$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "CalculateRotationParams_00000D3E$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* currentPosition, BNM::IL2CPP::Il2CppObject* resultPosition, BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* up, BNM::IL2CPP::Il2CppObject* rayEnd, float invScale, float angleStabilization, BNM::IL2CPP::Il2CppObject** antiRotation, BNM::IL2CPP::Il2CppObject** scaleFactor, BNM::IL2CPP::Il2CppObject** targetAngleScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 10);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition, resultPosition, forward, up, rayEnd, invScale, angleStabilization, antiRotation, scaleFactor, targetAngleScale);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* currentPosition, BNM::IL2CPP::Il2CppObject* resultPosition, BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* up, BNM::IL2CPP::Il2CppObject* rayEnd, float invScale, float angleStabilization, BNM::IL2CPP::Il2CppObject** antiRotation, BNM::IL2CPP::Il2CppObject** scaleFactor, BNM::IL2CPP::Il2CppObject** targetAngleScale, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 12);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition, resultPosition, forward, up, rayEnd, invScale, angleStabilization, antiRotation, scaleFactor, targetAngleScale, _, _1);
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
