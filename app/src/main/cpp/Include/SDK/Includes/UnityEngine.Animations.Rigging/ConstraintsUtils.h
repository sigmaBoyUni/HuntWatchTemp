#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class ConstraintsUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ConstraintsUtils", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ExtractChain(BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* tip) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractChain", 2);
					return __bnm__method__(root, tip);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ExtractLengths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chain) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractLengths", 1);
					return __bnm__method__(chain);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ExtractSteps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chain) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSteps", 1);
					return __bnm__method__(chain);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ConstructConstraintDataPropertyName(BNM::Structures::Mono::String* property) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructConstraintDataPropertyName", 1);
					return __bnm__method__(property);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ConstructCustomPropertyName(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* property) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructCustomPropertyName", 2);
					return __bnm__method__(component, property);
				}
				
			};
		}
	}
}
