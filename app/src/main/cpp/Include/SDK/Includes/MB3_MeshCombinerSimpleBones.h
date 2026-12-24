#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_MeshCombinerSimpleBones : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_MeshCombinerSimpleBones", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T combiner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("combiner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle */
		void set_combiner(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("combiner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T boneIdx2dgoMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneIdx2dgoMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject>[] */
		void set_boneIdx2dgoMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("boneIdx2dgoMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T boneIdxsToDelete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneIdxsToDelete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
		void set_boneIdxsToDelete(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("boneIdxsToDelete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/BoneAndBindpose> */
		template <typename T = void* /*GENERICTYPE*/> T bonesToAdd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bonesToAdd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/BoneAndBindpose> */
		void set_bonesToAdd(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("bonesToAdd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/BoneAndBindpose,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T boneAndBindPose2idx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneAndBindPose2idx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/BoneAndBindpose,System.Int32> */
		void set_boneAndBindPose2idx(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("boneAndBindPose2idx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _didSetup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_didSetup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__didSetup(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_didSetup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/BoneAndBindpose> */
		template <typename T = void* /*GENERICTYPE*/> T GetBonesToAdd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBonesToAdd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNumBonesToDelete() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumBonesToDelete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildBoneIdx2DGOMapIfNecessary(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _goToDelete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildBoneIdx2DGOMapIfNecessary", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_goToDelete);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindBonesToDelete(BNM::IL2CPP::Il2CppObject* dgo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBonesToDelete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgo);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNewBonesLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNewBonesLength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CollectBonesToAddForDGO(BNM::IL2CPP::Il2CppObject* dgo, BNM::IL2CPP::Il2CppObject* r, bool noExtraBonesForMeshRenderers, BNM::IL2CPP::Il2CppObject* meshChannelCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectBonesToAddForDGO", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgo, r, noExtraBonesForMeshRenderers, meshChannelCache);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buildBoneIdx2dgoMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_buildBoneIdx2dgoMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyBonesWeAreKeepingToNewBonesArrayAndAdjustBWIndexes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nbones, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nbindPoses, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nboneWeights, int totalDeleteVerts) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBonesWeAreKeepingToNewBonesArrayAndAdjustBWIndexes", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nbones, nbindPoses, nboneWeights, totalDeleteVerts);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddBonesToNewBonesArrayAndAdjustBWIndexes(BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* dgo, BNM::IL2CPP::Il2CppObject* r, int vertsIdx, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nbones, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nboneWeights, BNM::IL2CPP::Il2CppObject* meshChannelCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBonesToNewBonesArrayAndAdjustBWIndexes", 7);
			return __bnm__method__(combiner, dgo, r, vertsIdx, nbones, nboneWeights, meshChannelCache);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyVertsNormsTansToBuffers(BNM::IL2CPP::Il2CppObject* dgo, BNM::IL2CPP::Il2CppObject* settings, int vertsIdx, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nnorms, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ntangs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nverts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tangents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyVertsNormsTansToBuffers", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgo, settings, vertsIdx, nnorms, ntangs, nverts, normals, tangents, verts);
		}
		
	};
}
