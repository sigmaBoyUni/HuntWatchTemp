#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TransformExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TransformExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T InverseTransformPointUnscaled(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformPointUnscaled", 2);
				return __bnm__method__(transform, position);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T TransformPointUnscaled(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformPointUnscaled", 2);
				return __bnm__method__(transform, position);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TransformBounds(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* bounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformBounds", 2);
				return __bnm__method__(transform, bounds);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindChildRecursive(BNM::IL2CPP::Il2CppObject* parent, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindChildRecursive", 2);
				return __bnm__method__(parent, name);
			}
			
		};
	}
}
