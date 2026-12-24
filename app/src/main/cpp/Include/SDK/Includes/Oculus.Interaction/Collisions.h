#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Collisions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Collisions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointToColliders(BNM::Structures::Unity::Vector3 point, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointToColliders", 2);
				return __bnm__method__(point, colliders);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsCapsuleWithinColliderApprox(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, float radius, BNM::IL2CPP::Il2CppObject* collider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCapsuleWithinColliderApprox", 4);
				return __bnm__method__(p0, p1, radius, collider);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPointWithinCollider(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* collider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointWithinCollider", 2);
				return __bnm__method__(point, collider);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsSphereWithinCollider(BNM::Structures::Unity::Vector3 point, float radius, BNM::IL2CPP::Il2CppObject* collider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSphereWithinCollider", 3);
				return __bnm__method__(point, radius, collider);
			}
			
		};
	}
}
