#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			class SkinnedColliderEditorData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Skinned", "SkinnedColliderEditorData", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T INVALID_INDEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INVALID_INDEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_INVALID_INDEX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INVALID_INDEX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.SkinnedColliderRuntimeData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T runtimeData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtimeData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.SkinnedColliderRuntimeData */
				void set_runtimeData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runtimeData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T defaultMass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_defaultMass(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultMass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T defaultLinearDrag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultLinearDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_defaultLinearDrag(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultLinearDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T defaultAngularDrag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultAngularDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_defaultAngularDrag(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultAngularDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T defaultLinearDamping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultLinearDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_defaultLinearDamping(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultLinearDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T defaultAngularDamping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultAngularDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_defaultAngularDamping(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultAngularDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.PhysicMaterial */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultMaterial() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.PhysicMaterial */
				void set_defaultMaterial(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultMaterial");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.ColliderType */
				template <typename T = int> T defaultColliderType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultColliderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.ColliderType */
				void set_defaultColliderType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultColliderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Skinned.BoneData> */
				template <typename T = void* /*GENERICTYPE*/> T boneData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Skinned.BoneData> */
				void set_boneData(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("boneData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Skinned.BoneHullData> */
				template <typename T = void* /*GENERICTYPE*/> T boneHullData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneHullData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Skinned.BoneHullData> */
				void set_boneHullData(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("boneHullData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T selectedBoneIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectedBoneIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_selectedBoneIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("selectedBoneIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T selectedHullIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectedHullIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_selectedHullIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("selectedHullIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lastModifiedFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastModifiedFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lastModifiedFrame(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastModifiedFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set_sourceMesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Hash160 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceMeshHash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceMeshHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Hash160 */
				void set_sourceMeshHash(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceMeshHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T suppressMeshModificationWarning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("suppressMeshModificationWarning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_suppressMeshModificationWarning(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("suppressMeshModificationWarning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Technie.PhysicsCreator.Hash160 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CachedHash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachedHash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CachedHash(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachedHash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasCachedData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasCachedData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.IHull[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Hulls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hulls", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasSuppressMeshModificationWarning() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSuppressMeshModificationWarning", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSelection(BNM::IL2CPP::Il2CppObject* bone) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bone);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSelection_1(BNM::IL2CPP::Il2CppObject* hull) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearSelection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSelectedBone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedBone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneHullData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSelectedHull() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedHull", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneData(BNM::IL2CPP::Il2CppObject* bone) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bone);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBoneData_1(BNM::Structures::Mono::String* boneName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneName);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneHullData[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBoneHullData(BNM::IL2CPP::Il2CppObject* bone) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneHullData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bone);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneHullData[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBoneHullData_1(BNM::Structures::Mono::String* boneName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneHullData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAssetDirty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAssetDirty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkDirty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDirty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetLastModifiedFrame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastModifiedFrame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_1(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove_1(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				
			};
		}
	}
}
