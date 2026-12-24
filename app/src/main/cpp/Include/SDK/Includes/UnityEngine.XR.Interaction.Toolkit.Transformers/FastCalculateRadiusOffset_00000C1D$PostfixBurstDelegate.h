#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class FastCalculateRadiusOffset_00000C1D$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "FastCalculateRadiusOffset_00000C1D$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T Invoke(BNM::IL2CPP::Il2CppObject* initialScale, BNM::IL2CPP::Il2CppObject* targetScale, BNM::IL2CPP::Il2CppObject* initialBoundsSize, float innerRadius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initialScale, targetScale, initialBoundsSize, innerRadius);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* initialScale, BNM::IL2CPP::Il2CppObject* targetScale, BNM::IL2CPP::Il2CppObject* initialBoundsSize, float innerRadius, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initialScale, targetScale, initialBoundsSize, innerRadius, _, _1);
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
