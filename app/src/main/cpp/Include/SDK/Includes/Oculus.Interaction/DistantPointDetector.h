#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class DistantPointDetector : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DistantPointDetector", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.DistantPointDetectorFrustums */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _frustums() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_frustums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.DistantPointDetectorFrustums */
			void set__frustums(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_frustums");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeIsPointing(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders, bool isSelecting, BNM::IL2CPP::Il2CppObject** bestScore, BNM::IL2CPP::Il2CppObject** bestHitPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeIsPointing", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders, isSelecting, bestScore, bestHitPoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointingWithoutAid(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders, BNM::IL2CPP::Il2CppObject** bestHitPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointingWithoutAid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders, bestHitPoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsWithinDeselectionRange(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWithinDeselectionRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointingAtColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders, BNM::IL2CPP::Il2CppObject* frustum) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointingAtColliders", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders, frustum);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointingAtColliders_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders, BNM::IL2CPP::Il2CppObject* frustum, BNM::IL2CPP::Il2CppObject** bestHitPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointingAtColliders", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders, frustum, bestHitPoint);
			}
			
		};
	}
}
