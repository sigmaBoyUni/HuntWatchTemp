#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class IHull
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "IHull", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CachedTriangleVertices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachedTriangleVertices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CachedTriangleVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachedTriangleVertices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NumSelectedTriangles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumSelectedTriangles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsTriangleSelected(int triIndex, BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* targetMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTriangleSelected", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triIndex, renderer, targetMesh);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSelectedFaces() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedFaces", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSelectedFaces() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelectedFaces", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelectedFaces(void* /*GENERICTYPE*/ newSelectedFaceIndices, BNM::IL2CPP::Il2CppObject* srcMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectedFaces", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSelectedFaceIndices, srcMesh);
			}
			
		};
	}
}
