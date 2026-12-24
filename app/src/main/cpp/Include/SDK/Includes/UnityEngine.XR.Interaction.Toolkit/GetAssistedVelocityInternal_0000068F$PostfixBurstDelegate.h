#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class GetAssistedVelocityInternal_0000068F$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "GetAssistedVelocityInternal_0000068F$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle, float requiredSpeed, float maxSpeedPercent, float assistPercent, float epsilon, BNM::IL2CPP::Il2CppObject** adjustedVelocity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 10);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, target, velocity, gravity, maxAngle, requiredSpeed, maxSpeedPercent, assistPercent, epsilon, adjustedVelocity);
					}
					/* @brief Orig Type: System.IAsyncResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle, float requiredSpeed, float maxSpeedPercent, float assistPercent, float epsilon, BNM::IL2CPP::Il2CppObject** adjustedVelocity, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 12);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, target, velocity, gravity, maxAngle, requiredSpeed, maxSpeedPercent, assistPercent, epsilon, adjustedVelocity, _, _1);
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
