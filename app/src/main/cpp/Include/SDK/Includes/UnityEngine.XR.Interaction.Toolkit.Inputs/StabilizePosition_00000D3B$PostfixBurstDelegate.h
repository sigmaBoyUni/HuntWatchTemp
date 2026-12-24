#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class StabilizePosition_00000D3B$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "StabilizePosition_00000D3B$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* targetPos, float deltaTime, float positionStabilization, BNM::IL2CPP::Il2CppObject** resultPos) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos, targetPos, deltaTime, positionStabilization, resultPos);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* startPos, BNM::IL2CPP::Il2CppObject* targetPos, float deltaTime, float positionStabilization, BNM::IL2CPP::Il2CppObject** resultPos, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPos, targetPos, deltaTime, positionStabilization, resultPos, _, _1);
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
