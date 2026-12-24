#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class ComputeNewOneHandedScale_00000BFA$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "ComputeNewOneHandedScale_00000BFA$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* initialScaleProportions, bool clampScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, float scaleDelta, float deltaTime, float scaleSpeed, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentScale, initialScaleProportions, clampScale, minScale, maxScale, scaleDelta, deltaTime, scaleSpeed, newScale);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* initialScaleProportions, bool clampScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, float scaleDelta, float deltaTime, float scaleSpeed, BNM::IL2CPP::Il2CppObject** newScale, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 11);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentScale, initialScaleProportions, clampScale, minScale, maxScale, scaleDelta, deltaTime, scaleSpeed, newScale, _, _1);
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
