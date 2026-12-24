#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class IFingerFeatureStateProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "IFingerFeatureStateProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCurrentState(int finger, int fingerFeature, BNM::IL2CPP::Il2CppObject** currentState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature, currentState);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsStateActive(int finger, int feature, int mode, BNM::Structures::Mono::String* stateId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, feature, mode, stateId);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T GetFeatureValue(int finger, int fingerFeature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature);
				}
				
			};
		}
	}
}
