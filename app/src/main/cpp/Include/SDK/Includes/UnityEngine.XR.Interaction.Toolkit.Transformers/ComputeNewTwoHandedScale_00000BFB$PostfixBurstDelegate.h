#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class ComputeNewTwoHandedScale_00000BFB$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "ComputeNewTwoHandedScale_00000BFB$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* startScale, BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* startHandleBar, BNM::IL2CPP::Il2CppObject* newHandleBar, bool clampScale, float scaleMultiplier, float thresholdMoveRatioForScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 10);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startScale, currentScale, startHandleBar, newHandleBar, clampScale, scaleMultiplier, thresholdMoveRatioForScale, minScale, maxScale, newScale);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* startScale, BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* startHandleBar, BNM::IL2CPP::Il2CppObject* newHandleBar, bool clampScale, float scaleMultiplier, float thresholdMoveRatioForScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, BNM::IL2CPP::Il2CppObject** newScale, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 12);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startScale, currentScale, startHandleBar, newHandleBar, clampScale, scaleMultiplier, thresholdMoveRatioForScale, minScale, maxScale, newScale, _, _1);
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
