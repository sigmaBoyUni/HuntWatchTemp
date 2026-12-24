#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Curves {
						class CalculateProjectileFlightTime_000009F6$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Curves", "CalculateProjectileFlightTime_000009F6$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Invoke(float velocityMagnitude, float gravityAcceleration, float angleRad, float height, float extraFlightTime, BNM::IL2CPP::Il2CppObject** flightTime) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocityMagnitude, gravityAcceleration, angleRad, height, extraFlightTime, flightTime);
							}
							/* @brief Orig Type: System.IAsyncResult */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float velocityMagnitude, float gravityAcceleration, float angleRad, float height, float extraFlightTime, BNM::IL2CPP::Il2CppObject** flightTime, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocityMagnitude, gravityAcceleration, angleRad, height, extraFlightTime, flightTime, _, _1);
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
