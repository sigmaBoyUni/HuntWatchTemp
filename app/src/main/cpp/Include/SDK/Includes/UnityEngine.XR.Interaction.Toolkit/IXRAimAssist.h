#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRAimAssist
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRAimAssist", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAssistedVelocity(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocity", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAssistedVelocity_1(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocity", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity, maxAngle);
					}
					
				};
			}
		}
	}
}
