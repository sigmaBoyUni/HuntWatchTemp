#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class IPoseInputDevice
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "IPoseInputDevice", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInputValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsHighConfidence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHighConfidence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T GetExternalVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExternalVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
