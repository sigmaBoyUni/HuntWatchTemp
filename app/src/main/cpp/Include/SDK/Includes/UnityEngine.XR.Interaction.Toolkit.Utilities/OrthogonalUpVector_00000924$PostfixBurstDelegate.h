#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class OrthogonalUpVector_00000924$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "OrthogonalUpVector_00000924$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forward, referenceUp, orthogonalUp);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* forward, BNM::IL2CPP::Il2CppObject* referenceUp, BNM::IL2CPP::Il2CppObject** orthogonalUp, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forward, referenceUp, orthogonalUp, _, _1);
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
