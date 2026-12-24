#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class IJointDeltaProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "IJointDeltaProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetPositionDelta(int joint, BNM::IL2CPP::Il2CppObject** delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPositionDelta", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, delta);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetRotationDelta(int joint, BNM::IL2CPP::Il2CppObject** delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRotationDelta", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, delta);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config);
				}
				
			};
		}
	}
}
