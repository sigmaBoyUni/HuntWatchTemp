#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class InternalStaticBatchingUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "InternalStaticBatchingUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CombineRoot(BNM::IL2CPP::Il2CppObject* staticBatchRoot, BNM::IL2CPP::Il2CppObject* sorter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineRoot", 2);
			return __bnm__method__(staticBatchRoot, sorter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Combine(BNM::IL2CPP::Il2CppObject* staticBatchRoot, bool combineOnlyStatic, bool isEditorPostprocessScene, BNM::IL2CPP::Il2CppObject* sorter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 4);
			return __bnm__method__(staticBatchRoot, combineOnlyStatic, isEditorPostprocessScene, sorter);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetMeshFormatHash(BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshFormatHash", 1);
			return __bnm__method__(mesh);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SortGameObjectsForStaticBatching(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::IL2CPP::Il2CppObject* sorter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortGameObjectsForStaticBatching", 2);
			return __bnm__method__(gos, sorter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CombineGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::IL2CPP::Il2CppObject* staticBatchRoot, bool isEditorPostprocessScene, BNM::IL2CPP::Il2CppObject* sorter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineGameObjects", 4);
			return __bnm__method__(gos, staticBatchRoot, isEditorPostprocessScene, sorter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MakeBatch(void* /*GENERICTYPE*/ meshes, BNM::IL2CPP::Il2CppObject* staticBatchRootTransform, int batchIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeBatch", 3);
			return __bnm__method__(meshes, staticBatchRootTransform, batchIndex);
		}
		
	};
}
