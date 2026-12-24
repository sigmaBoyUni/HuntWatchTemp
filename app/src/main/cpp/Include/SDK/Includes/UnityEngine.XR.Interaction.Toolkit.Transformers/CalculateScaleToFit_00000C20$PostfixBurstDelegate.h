#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class CalculateScaleToFit_00000C20$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "CalculateScaleToFit_00000C20$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* boundsSize, BNM::IL2CPP::Il2CppObject* fixedSize, BNM::IL2CPP::Il2CppObject* initialScale, float epsilon, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundsSize, fixedSize, initialScale, epsilon, newScale);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* boundsSize, BNM::IL2CPP::Il2CppObject* fixedSize, BNM::IL2CPP::Il2CppObject* initialScale, float epsilon, BNM::IL2CPP::Il2CppObject** newScale, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundsSize, fixedSize, initialScale, epsilon, newScale, _, _1);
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
