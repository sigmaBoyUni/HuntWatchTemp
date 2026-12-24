#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class EvaluateLineEndPoint_0000037D$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "EvaluateLineEndPoint_0000037D$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Invoke(float targetLineLength, bool shouldSmoothPoint, BNM::IL2CPP::Il2CppObject* unsmoothedTargetPoint, BNM::IL2CPP::Il2CppObject* lastRenderPoint, BNM::IL2CPP::Il2CppObject* newRenderPoint, BNM::IL2CPP::Il2CppObject* lineLength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetLineLength, shouldSmoothPoint, unsmoothedTargetPoint, lastRenderPoint, newRenderPoint, lineLength);
					}
					/* @brief Orig Type: System.IAsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float targetLineLength, bool shouldSmoothPoint, BNM::IL2CPP::Il2CppObject* unsmoothedTargetPoint, BNM::IL2CPP::Il2CppObject* lastRenderPoint, BNM::IL2CPP::Il2CppObject* newRenderPoint, BNM::IL2CPP::Il2CppObject* lineLength, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetLineLength, shouldSmoothPoint, unsmoothedTargetPoint, lastRenderPoint, newRenderPoint, lineLength, _, _1);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
					}
					
				};
			}
		}
	}
}
