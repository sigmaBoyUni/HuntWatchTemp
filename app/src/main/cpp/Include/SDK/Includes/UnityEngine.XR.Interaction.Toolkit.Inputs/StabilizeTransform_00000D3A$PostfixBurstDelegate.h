#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class StabilizeTransform_00000D3A$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "StabilizeTransform_00000D3A$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetPos, BNM::IL2CPP::Il2CppObject* targetRot, float deltaTime, float positionStabilization, float angleStabilization, BNM::IL2CPP::Il2CppObject** resultPos, BNM::IL2CPP::Il2CppObject** resultRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos, startRot, targetPos, targetRot, deltaTime, positionStabilization, angleStabilization, resultPos, resultRot);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* startRot, BNM::IL2CPP::Il2CppObject* targetPos, BNM::IL2CPP::Il2CppObject* targetRot, float deltaTime, float positionStabilization, float angleStabilization, BNM::IL2CPP::Il2CppObject** resultPos, BNM::IL2CPP::Il2CppObject** resultRot, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 11);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos, startRot, targetPos, targetRot, deltaTime, positionStabilization, angleStabilization, resultPos, resultRot, _, _1);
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
