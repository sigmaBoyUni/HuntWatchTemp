#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandSkeletonOVR : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandSkeletonOVR", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _skeletons() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeletons");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandSkeleton[] */
				void set__skeletons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_skeletons");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSkeletonData(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSkeletonData", 1);
					return __bnm__method__(handedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyToSkeleton(BNM::IL2CPP::Il2CppObject* ovrSkeleton, BNM::IL2CPP::Il2CppObject* handSkeleton) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyToSkeleton", 2);
					return __bnm__method__(ovrSkeleton, handSkeleton);
				}
				
			};
		}
	}
}
