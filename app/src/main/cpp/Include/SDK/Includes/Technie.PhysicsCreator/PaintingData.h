#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class PaintingData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "PaintingData", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: Technie.PhysicsCreator.HullData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hullData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hullData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.HullData */
			void set_hullData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hullData");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T activeHull() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeHull");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_activeHull(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activeHull");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T faceThickness() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("faceThickness");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_faceThickness(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("faceThickness");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Rigid.Hull> */
			template <typename T = void* /*GENERICTYPE*/> T hulls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hulls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Rigid.Hull> */
			void set_hulls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hulls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.AutoHullPreset */
			template <typename T = int> T autoHullPreset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoHullPreset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.AutoHullPreset */
			void set_autoHullPreset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("autoHullPreset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.VhacdParameters */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T vhacdParams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vhacdParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.VhacdParameters */
			void set_vhacdParams(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("vhacdParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasLastVhacdTimings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasLastVhacdTimings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasLastVhacdTimings(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasLastVhacdTimings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.AutoHullPreset */
			template <typename T = int> T lastVhacdPreset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastVhacdPreset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.AutoHullPreset */
			void set_lastVhacdPreset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastVhacdPreset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T lastVhacdDurationSecs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastVhacdDurationSecs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_lastVhacdDurationSecs(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastVhacdDurationSecs");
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
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TotalOutputColliders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalOutputColliders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T AddHull(int type, BNM::IL2CPP::Il2CppObject* material, bool isChild, bool isTrigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddHull", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, material, isChild, isTrigger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveHull(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveHull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAllHulls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllHulls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasActiveHull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasActiveHull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Rigid.Hull */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActiveHull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveHull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsMesh(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasAutoHulls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasAutoHulls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAssetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAssetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
