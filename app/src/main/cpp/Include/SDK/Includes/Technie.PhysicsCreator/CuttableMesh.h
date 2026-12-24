#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class CuttableMesh : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "CuttableMesh", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.MeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T inputMeshRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MeshRenderer */
			void set_inputMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputMeshRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasUvs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasUvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasUvs(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasUvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasUv1s() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasUv1s");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasUv1s(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasUv1s");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasColours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasColours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasColours(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasColours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			template <typename T = void* /*GENERICTYPE*/> T subMeshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			void set_subMeshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("subMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* inputMesh, BNM::Structures::Mono::String* debugName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputMesh, debugName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(Technie::PhysicsCreator::CuttableMesh* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NumSubMeshes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumSubMeshes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasUvs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasUvs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasColours() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasColours", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.CuttableSubMesh> */
			template <typename T = void* /*GENERICTYPE*/> T GetSubMeshes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubMeshes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.CuttableSubMesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSubMesh(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.MeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertToRenderer(BNM::Structures::Mono::String* newObjectName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToRenderer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newObjectName);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
