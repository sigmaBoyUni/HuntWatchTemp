#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class IsWithinRadius_00000C1F$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "IsWithinRadius_00000C1F$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float radius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, radius);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float radius, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, radius, _, _1);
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
}
