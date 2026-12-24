#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class MeshCutter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "MeshCutter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: Technie.PhysicsCreator.CuttableMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T inputMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.CuttableMesh */
			void set_inputMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			template <typename T = void* /*GENERICTYPE*/> T outputFrontSubMeshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputFrontSubMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			void set_outputFrontSubMeshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outputFrontSubMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			template <typename T = void* /*GENERICTYPE*/> T outputBackSubMeshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputBackSubMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			void set_outputBackSubMeshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outputBackSubMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cut(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject* worldCutPlane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cut", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, worldCutPlane);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T ClosestPointOnPlane(BNM::IL2CPP::Il2CppObject* plane, BNM::Structures::Unity::Vector3 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnPlane", 2);
				return __bnm__method__(plane, point);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.CuttableMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFrontOutput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrontOutput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.CuttableMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBackOutput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBackOutput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cut_1(BNM::IL2CPP::Il2CppObject* inputSubMesh, BNM::IL2CPP::Il2CppObject* cutPlane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cut", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputSubMesh, cutPlane);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.VertexClassification */
			template <typename T = int> T Classify(BNM::Structures::Unity::Vector3 vertex, BNM::IL2CPP::Il2CppObject* cutPlane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Classify", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertex, cutPlane);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CountSides(int c, BNM::IL2CPP::Il2CppObject* numFront, BNM::IL2CPP::Il2CppObject* numBehind) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountSides", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, numFront, numBehind);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T KeepTriangle(int i0, int i1, int i2, BNM::IL2CPP::Il2CppObject* inputSubMesh, BNM::IL2CPP::Il2CppObject* destSubMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeepTriangle", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1, i2, inputSubMesh, destSubMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SplitA(int i0, int i1, int i2, BNM::IL2CPP::Il2CppObject* inputSubMesh, BNM::IL2CPP::Il2CppObject* cutPlane, BNM::IL2CPP::Il2CppObject* frontSubMesh, BNM::IL2CPP::Il2CppObject* backSubMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitA", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1, i2, inputSubMesh, cutPlane, frontSubMesh, backSubMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SplitB(int i0, int i1, int i2, BNM::IL2CPP::Il2CppObject* inputSubMesh, BNM::IL2CPP::Il2CppObject* cutPlane, BNM::IL2CPP::Il2CppObject* frontSubMesh, BNM::IL2CPP::Il2CppObject* backSubMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitB", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1, i2, inputSubMesh, cutPlane, frontSubMesh, backSubMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SplitBFlipped(int i0, int i1, int i2, BNM::IL2CPP::Il2CppObject* inputSubMesh, BNM::IL2CPP::Il2CppObject* cutPlane, BNM::IL2CPP::Il2CppObject* frontSubMesh, BNM::IL2CPP::Il2CppObject* backSubMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitBFlipped", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1, i2, inputSubMesh, cutPlane, frontSubMesh, backSubMesh);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalcIntersection(BNM::Structures::Unity::Vector3 v0, BNM::Structures::Unity::Vector3 v1, BNM::IL2CPP::Il2CppObject* plane, BNM::IL2CPP::Il2CppObject** weight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcIntersection", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, plane, weight);
			}
			
		};
	}
}
