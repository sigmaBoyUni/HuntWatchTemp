#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class GetConecastParameters_00000936$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "GetConecastParameters_00000936$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(float angleRadius, float offset, float maxOffset, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** originOffset, BNM::IL2CPP::Il2CppObject** radius, BNM::IL2CPP::Il2CppObject** castMax) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angleRadius, offset, maxOffset, direction, originOffset, radius, castMax);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float angleRadius, float offset, float maxOffset, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** originOffset, BNM::IL2CPP::Il2CppObject** radius, BNM::IL2CPP::Il2CppObject** castMax, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angleRadius, offset, maxOffset, direction, originOffset, radius, castMax, _, _1);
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
