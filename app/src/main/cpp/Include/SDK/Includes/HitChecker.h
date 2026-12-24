#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HitChecker : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HitChecker", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckHandHit(BNM::IL2CPP::Il2CppObject* collidersHitCount, BNM::IL2CPP::Il2CppObject* layerMask, float sphereRadius, BNM::IL2CPP::Il2CppObject* nullHit, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* raycastHits, BNM::IL2CPP::Il2CppObject* raycastHitList, BNM::IL2CPP::Il2CppObject* spherecastSweep, BNM::IL2CPP::Il2CppObject* handIndicator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHandHit", 8);
			return __bnm__method__(collidersHitCount, layerMask, sphereRadius, nullHit, raycastHits, raycastHitList, spherecastSweep, handIndicator);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckHandIn(BNM::IL2CPP::Il2CppObject* anyHit, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliderHit, float sphereRadius, int layerMask, BNM::IL2CPP::Il2CppObject* handIndicator, BNM::IL2CPP::Il2CppObject* collidersToBeIn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHandIn", 6);
			return __bnm__method__(anyHit, colliderHit, sphereRadius, layerMask, handIndicator, collidersToBeIn);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RayCastHitCompare(BNM::Structures::Unity::RaycastHit a, BNM::Structures::Unity::RaycastHit b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayCastHitCompare", 2);
			return __bnm__method__(a, b);
		}
		
	};
}
