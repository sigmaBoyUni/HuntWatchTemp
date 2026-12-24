#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class WeightedTransformArrayBinder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "WeightedTransformArrayBinder", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BindReadOnlyTransforms(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* weightedTransformArray, BNM::IL2CPP::Il2CppObject** transforms) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindReadOnlyTransforms", 4);
					return __bnm__method__(animator, component, weightedTransformArray, transforms);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BindReadWriteTransforms(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* weightedTransformArray, BNM::IL2CPP::Il2CppObject** transforms) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindReadWriteTransforms", 4);
					return __bnm__method__(animator, component, weightedTransformArray, transforms);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BindWeights(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* weightedTransformArray, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** weights) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindWeights", 5);
					return __bnm__method__(animator, component, weightedTransformArray, name, weights);
				}
				
			};
		}
	}
}
