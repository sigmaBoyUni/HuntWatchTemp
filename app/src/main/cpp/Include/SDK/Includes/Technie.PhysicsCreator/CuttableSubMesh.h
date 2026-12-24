#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class CuttableSubMesh : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "CuttableSubMesh", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T vertices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_vertices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> T normals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
			void set_normals(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Color32> */
			template <typename T = void* /*GENERICTYPE*/> T colours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Color32> */
			void set_colours(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> T uvs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
			void set_uvs(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("uvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> T uv1s() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv1s");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
			void set_uv1s(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("uv1s");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(Technie::PhysicsCreator::CuttableSubMesh* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NumVertices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumVertices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetVertex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasNormals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasNormals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasColours() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasColours", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasUvs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasUvs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasUv1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasUv1", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyVertex(int srcIndex, Technie::PhysicsCreator::CuttableSubMesh* srcMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyVertex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcIndex, srcMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddInterpolatedVertex(int i0, int i1, float weight, Technie::PhysicsCreator::CuttableSubMesh* srcMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInterpolatedVertex", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i0, i1, weight, srcMesh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddTo(void* /*GENERICTYPE*/ destVertices, void* /*GENERICTYPE*/ destNormals, void* /*GENERICTYPE*/ destColours, void* /*GENERICTYPE*/ destUvs, void* /*GENERICTYPE*/ destUv1s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTo", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destVertices, destNormals, destColours, destUvs, destUv1s);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NumIndices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumIndices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GenIndices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenIndices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
