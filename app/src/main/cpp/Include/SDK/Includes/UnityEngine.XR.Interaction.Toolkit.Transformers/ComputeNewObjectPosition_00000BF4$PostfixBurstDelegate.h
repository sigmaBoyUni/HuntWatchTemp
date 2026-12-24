#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class ComputeNewObjectPosition_00000BF4$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "ComputeNewObjectPosition_00000BF4$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* interactorPosition, BNM::IL2CPP::Il2CppObject* interactorRotation, BNM::IL2CPP::Il2CppObject* objectRotation, BNM::IL2CPP::Il2CppObject* objectScale, bool trackRotation, BNM::IL2CPP::Il2CppObject* offsetPosition, BNM::IL2CPP::Il2CppObject* objectLocalGrabPoint, BNM::IL2CPP::Il2CppObject* interactorLocalGrabPoint, BNM::IL2CPP::Il2CppObject** newPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorPosition, interactorRotation, objectRotation, objectScale, trackRotation, offsetPosition, objectLocalGrabPoint, interactorLocalGrabPoint, newPosition);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* interactorPosition, BNM::IL2CPP::Il2CppObject* interactorRotation, BNM::IL2CPP::Il2CppObject* objectRotation, BNM::IL2CPP::Il2CppObject* objectScale, bool trackRotation, BNM::IL2CPP::Il2CppObject* offsetPosition, BNM::IL2CPP::Il2CppObject* objectLocalGrabPoint, BNM::IL2CPP::Il2CppObject* interactorLocalGrabPoint, BNM::IL2CPP::Il2CppObject** newPosition, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 11);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorPosition, interactorRotation, objectRotation, objectScale, trackRotation, offsetPosition, objectLocalGrabPoint, interactorLocalGrabPoint, newPosition, _, _1);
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
