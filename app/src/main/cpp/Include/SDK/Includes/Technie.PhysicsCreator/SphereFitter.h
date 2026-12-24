#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class SphereFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "SphereFitter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Fit_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hullIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hullVertices, hullIndices);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CalculateBoundingSphere(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::IL2CPP::Il2CppObject** sphereCenter, BNM::IL2CPP::Il2CppObject** sphereRadius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBoundingSphere", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices, sphereCenter, sphereRadius);
			}
			
		};
	}
}
