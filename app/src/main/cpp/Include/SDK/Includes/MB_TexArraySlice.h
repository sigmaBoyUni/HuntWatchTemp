#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_TexArraySlice : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_TexArraySlice", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T considerMeshUVs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("considerMeshUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_considerMeshUVs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("considerMeshUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<MB_TexArraySliceRendererMatPair> */
		template <typename T = void* /*GENERICTYPE*/> T sourceMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<MB_TexArraySliceRendererMatPair> */
		void set_sourceMaterials(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sourceMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T GetDistinctMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDistinctMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsMaterialAndMesh(BNM::IL2CPP::Il2CppObject* mat, BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsMaterialAndMesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat, mesh);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T GetAllUsedMaterials(void* /*GENERICTYPE*/ usedMats) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllUsedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](usedMats);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetAllUsedRenderers(void* /*GENERICTYPE*/ allObjsFromTextureBaker) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllUsedRenderers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](allObjsFromTextureBaker);
		}
		
	};
}
