#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class SphereUtils : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "SphereUtils", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kEpsilon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kEpsilon");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kEpsilon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kEpsilon");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kOnePlusEpsilon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kOnePlusEpsilon");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kOnePlusEpsilon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kOnePlusEpsilon");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T PointInsideSphere(BNM::Structures::Unity::Vector3 rkP, BNM::IL2CPP::Il2CppObject* rkS) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInsideSphere", 2);
				return __bnm__method__(rkP, rkS);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactSphere1(BNM::Structures::Unity::Vector3 rkP) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactSphere1", 1);
				return __bnm__method__(rkP);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactSphere2(BNM::Structures::Unity::Vector3 rkP0, BNM::Structures::Unity::Vector3 rkP1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactSphere2", 2);
				return __bnm__method__(rkP0, rkP1);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactSphere3(BNM::Structures::Unity::Vector3 rkP0, BNM::Structures::Unity::Vector3 rkP1, BNM::Structures::Unity::Vector3 rkP2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactSphere3", 3);
				return __bnm__method__(rkP0, rkP1, rkP2);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactSphere4(BNM::Structures::Unity::Vector3 rkP0, BNM::Structures::Unity::Vector3 rkP1, BNM::Structures::Unity::Vector3 rkP2, BNM::Structures::Unity::Vector3 rkP3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactSphere4", 4);
				return __bnm__method__(rkP0, rkP1, rkP2, rkP3);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateSupport1(int i, void* /*GENERICTYPE*/ apkPerm, BNM::IL2CPP::Il2CppObject* rkSupp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSupport1", 3);
				return __bnm__method__(i, apkPerm, rkSupp);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateSupport2(int i, void* /*GENERICTYPE*/ apkPerm, BNM::IL2CPP::Il2CppObject* rkSupp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSupport2", 3);
				return __bnm__method__(i, apkPerm, rkSupp);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateSupport3(int i, void* /*GENERICTYPE*/ apkPerm, BNM::IL2CPP::Il2CppObject* rkSupp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSupport3", 3);
				return __bnm__method__(i, apkPerm, rkSupp);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateSupport4(int i, void* /*GENERICTYPE*/ apkPerm, BNM::IL2CPP::Il2CppObject* rkSupp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSupport4", 3);
				return __bnm__method__(i, apkPerm, rkSupp);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Update(int funcIndex, int numPoints, void* /*GENERICTYPE*/ points, BNM::IL2CPP::Il2CppObject* support) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 4);
				return __bnm__method__(funcIndex, numPoints, points, support);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Sphere */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinSphere(void* /*GENERICTYPE*/ inputPoints) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinSphere", 1);
				return __bnm__method__(inputPoints);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Shuffle(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shuffle", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
