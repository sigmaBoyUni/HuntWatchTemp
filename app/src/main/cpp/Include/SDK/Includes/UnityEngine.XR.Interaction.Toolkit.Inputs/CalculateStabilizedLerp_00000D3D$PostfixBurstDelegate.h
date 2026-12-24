#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class CalculateStabilizedLerp_00000D3D$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "CalculateStabilizedLerp_00000D3D$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T Invoke(float distance, float timeSlice) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distance, timeSlice);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float distance, float timeSlice, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distance, timeSlice, _, _1);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
						}
						
					};
				}
			}
		}
	}
}
