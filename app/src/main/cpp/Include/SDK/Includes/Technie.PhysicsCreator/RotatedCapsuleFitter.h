#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class RotatedCapsuleFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "RotatedCapsuleFitter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: Technie.PhysicsCreator.CapsuleDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.CapsuleDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hullVertices, hullIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.ConstructionPlane */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindBestCapsulePlane(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBestCapsulePlane", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hullVertices, hullIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.CapsuleDef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToDef(BNM::IL2CPP::Il2CppObject* capsule, BNM::IL2CPP::Il2CppObject* plane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDef", 2);
				return __bnm__method__(capsule, plane);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Refine(BNM::IL2CPP::Il2CppObject* inputCapule, BNM::IL2CPP::Il2CppObject* inputPlane, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullVertices, BNM::IL2CPP::Il2CppObject** bestCapsule, BNM::IL2CPP::Il2CppObject** bestPlane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refine", 5);
				return __bnm__method__(inputCapule, inputPlane, hullVertices, bestCapsule, bestPlane);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Jitter(float magnitude, BNM::IL2CPP::Il2CppObject* random) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Jitter", 2);
				return __bnm__method__(magnitude, random);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.RotatedCapsule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FitCapsule(BNM::IL2CPP::Il2CppObject* plane, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* points) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FitCapsule", 2);
				return __bnm__method__(plane, points);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T ProjectOntoAxis(BNM::IL2CPP::Il2CppObject* plane, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProjectOntoAxis", 2);
				return __bnm__method__(plane, point);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T FindCenter(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCenter", 1);
				return __bnm__method__(vertices);
			}
			
		};
	}
}
