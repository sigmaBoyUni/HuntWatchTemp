#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NonAlloc

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NonAlloc", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _overlapResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overlapResults");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		static void set__overlapResults(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_overlapResults");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.Demo.MeshBlit> */
		template <typename T = void* /*GENERICTYPE*/> static T _blits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_blits");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.Demo.MeshBlit> */
		static void set__blits(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_blits");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
		template <typename T = void* /*GENERICTYPE*/> static T _meshFilters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshFilters");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
		static void set__meshFilters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_meshFilters");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Transform> */
		template <typename T = void* /*GENERICTYPE*/> static T _roots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_roots");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Transform> */
		static void set__roots(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_roots");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _block() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_block");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
		static void set__block(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_block");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PropertyBlock() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyBlock", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.MeshFilter> */
		template <typename T = void* /*GENERICTYPE*/> static T GetMeshFiltersInChildren(BNM::IL2CPP::Il2CppObject* root) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshFiltersInChildren", 1);
			return __bnm__method__(root);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Transform> */
		template <typename T = void* /*GENERICTYPE*/> static T GetRootsFromOverlapResults(int hitCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootsFromOverlapResults", 1);
			return __bnm__method__(hitCount);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRoot(BNM::IL2CPP::Il2CppObject* hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 1);
			return __bnm__method__(hit);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CleanUpDestroyedBlits() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUpDestroyedBlits", 0);
			return __bnm__method__();
		}
		
	};
}
