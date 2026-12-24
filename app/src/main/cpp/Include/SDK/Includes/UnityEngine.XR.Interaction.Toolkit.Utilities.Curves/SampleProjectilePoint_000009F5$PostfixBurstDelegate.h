#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Curves {
						class SampleProjectilePoint_000009F5$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Curves", "SampleProjectilePoint_000009F5$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* initialPosition, BNM::IL2CPP::Il2CppObject* initialVelocity, BNM::IL2CPP::Il2CppObject* constantAcceleration, float time, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initialPosition, initialVelocity, constantAcceleration, time, point);
							}
							/* @brief Orig Type: System.IAsyncResult */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* initialPosition, BNM::IL2CPP::Il2CppObject* initialVelocity, BNM::IL2CPP::Il2CppObject* constantAcceleration, float time, BNM::IL2CPP::Il2CppObject** point, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](initialPosition, initialVelocity, constantAcceleration, time, point, _, _1);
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
}
