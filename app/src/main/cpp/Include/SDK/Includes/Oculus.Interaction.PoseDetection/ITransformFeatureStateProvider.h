#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class ITransformFeatureStateProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "ITransformFeatureStateProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsStateActive(BNM::IL2CPP::Il2CppObject* config, int feature, int mode, BNM::Structures::Mono::String* stateId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, feature, mode, stateId);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCurrentState(BNM::IL2CPP::Il2CppObject* config, int transformFeature, BNM::IL2CPP::Il2CppObject** currentState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, currentState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetFeatureVectorAndWristPos(BNM::IL2CPP::Il2CppObject* config, int transformFeature, bool isHandVector, BNM::IL2CPP::Il2CppObject* featureVec, BNM::IL2CPP::Il2CppObject* wristPos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureVectorAndWristPos", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, isHandVector, featureVec, wristPos);
				}
				
			};
		}
	}
}
