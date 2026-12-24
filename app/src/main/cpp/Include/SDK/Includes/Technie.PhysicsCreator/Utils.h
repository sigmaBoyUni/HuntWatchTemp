#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class Utils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "Utils", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateSkewableTRS(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSkewableTRS", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inflate(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* min, BNM::IL2CPP::Il2CppObject* max) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inflate", 3);
				return __bnm__method__(point, min, max);
			}
			/* @brief Orig Type: UnityEngine.Plane[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ConvertToPlanes(BNM::IL2CPP::Il2CppObject* convexMesh, bool show) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToPlanes", 2);
				return __bnm__method__(convexMesh, show);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Contains(BNM::IL2CPP::Il2CppObject* toTest, void* /*GENERICTYPE*/ planes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
				return __bnm__method__(toTest, planes);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Clip(BNM::IL2CPP::Il2CppObject* boundingMesh, BNM::IL2CPP::Il2CppObject* inputMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clip", 2);
				return __bnm__method__(boundingMesh, inputMesh);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T CalcTriangleArea(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcTriangleArea", 3);
				return __bnm__method__(p0, p1, p2);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T TimeProgression(float elapsedTime, float maxTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeProgression", 2);
				return __bnm__method__(elapsedTime, maxTime);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T AsymtopicProgression(float inputProgress, float maxProgression, float rate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsymtopicProgression", 3);
				return __bnm__method__(inputProgress, maxProgression, rate);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FindBoneIndex(BNM::IL2CPP::Il2CppObject* skinnedRenderer, BNM::IL2CPP::Il2CppObject* bone) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBoneIndex", 2);
				return __bnm__method__(skinnedRenderer, bone);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWeightAboveThreshold(BNM::IL2CPP::Il2CppObject* weights, int ownBoneIndex, float minThreshold, float maxThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWeightAboveThreshold", 4);
				return __bnm__method__(weights, ownBoneIndex, minThreshold, maxThreshold);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWeightAboveThreshold_1(int boneIndex, float boneWeight, int ourIndex, float minThreshold, float maxThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWeightAboveThreshold", 5);
				return __bnm__method__(boneIndex, boneWeight, ourIndex, minThreshold, maxThreshold);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumVerticesForBone(BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* bone, float minThreshold, float maxThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumVerticesForBone", 4);
				return __bnm__method__(mesh, bone, minThreshold, maxThreshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateCachedVertices(BNM::IL2CPP::Il2CppObject* hull, BNM::IL2CPP::Il2CppObject* srcMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCachedVertices", 2);
				return __bnm__method__(hull, srcMesh);
			}
			
		};
	}
}
