#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class GetSphereOverlapParameters_00000935$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "GetSphereOverlapParameters_00000935$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* overlapStart, BNM::IL2CPP::Il2CppObject* overlapEnd, BNM::IL2CPP::Il2CppObject** normalizedOverlapVector, BNM::IL2CPP::Il2CppObject** overlapSqrMagnitude, BNM::IL2CPP::Il2CppObject** overlapDistance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overlapStart, overlapEnd, normalizedOverlapVector, overlapSqrMagnitude, overlapDistance);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* overlapStart, BNM::IL2CPP::Il2CppObject* overlapEnd, BNM::IL2CPP::Il2CppObject** normalizedOverlapVector, BNM::IL2CPP::Il2CppObject** overlapSqrMagnitude, BNM::IL2CPP::Il2CppObject** overlapDistance, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overlapStart, overlapEnd, normalizedOverlapVector, overlapSqrMagnitude, overlapDistance, _, _1);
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
