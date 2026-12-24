#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class PropertyUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "PropertyUtils", BNM::Image("Unity.Animation.Rigging.dll"));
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
