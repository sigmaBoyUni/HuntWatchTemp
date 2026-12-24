#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class StabilizeOptimalRotation_00000D3C$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "StabilizeOptimalRotation_00000D3C$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetRot, BNM::IL2CPP::Il2CppObject* alternateStartRot, float deltaTime, float angleStabilization, float alternateStabilization, float scaleFactor, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 8);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startRot, targetRot, alternateStartRot, deltaTime, angleStabilization, alternateStabilization, scaleFactor, resultRot);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetRot, BNM::IL2CPP::Il2CppObject* alternateStartRot, float deltaTime, float angleStabilization, float alternateStabilization, float scaleFactor, BNM::IL2CPP::Il2CppObject** resultRot, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 10);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startRot, targetRot, alternateStartRot, deltaTime, angleStabilization, alternateStabilization, scaleFactor, resultRot, _, _1);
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
