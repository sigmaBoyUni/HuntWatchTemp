#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerFeatureStateDictionary : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerFeatureStateDictionary", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateDictionary/HandFingerState[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingerState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateDictionary/HandFingerState[] */
				void set__fingerState(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingerState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeFinger(int finger, void* /*GENERICTYPE*/ stateProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFinger", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, stateProvider);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateProvider`2<Oculus.Interaction.PoseDetection.FingerFeature,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T GetStateProvider(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				
			};
		}
	}
}
