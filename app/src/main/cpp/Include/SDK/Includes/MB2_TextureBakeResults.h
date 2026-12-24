#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB2_TextureBakeResults : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB2_TextureBakeResults", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_version(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB2_TextureBakeResults/ResultType */
		template <typename T = int> T resultType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB2_TextureBakeResults/ResultType */
		void set_resultType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("resultType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MaterialAndUVRect[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T materialsAndUVRects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialsAndUVRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MaterialAndUVRect[] */
		void set_materialsAndUVRects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("materialsAndUVRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MultiMaterial[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T resultMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MultiMaterial[] */
		void set_resultMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("resultMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MultiMaterialTexArray[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T resultMaterialsTexArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterialsTexArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MultiMaterialTexArray[] */
		void set_resultMaterialsTexArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("resultMaterialsTexArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T doMultiMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doMultiMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_doMultiMaterial(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doMultiMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_VERSION() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VERSION", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NumResultMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumResultMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCombinedMaterialForSubmesh(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCombinedMaterialForSubmesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindRuntimeMaterialsFromAddresses(BNM::IL2CPP::Il2CppObject* isComplete) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRuntimeMaterialsFromAddresses", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isComplete);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetConsiderMeshUVs(int idxInSrcMats, BNM::IL2CPP::Il2CppObject* srcMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConsiderMeshUVs", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idxInSrcMats, srcMaterial);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T GetSourceMaterialsUsedByResultMaterial(int resultMatIdx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSourceMaterialsUsedByResultMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultMatIdx);
		}
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = GlobalNamespace::MB2_TextureBakeResults*> static T CreateForMaterialsOnRenderer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, void* /*GENERICTYPE*/ matsOnTargetRenderer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForMaterialsOnRenderer", 2);
			return __bnm__method__(gos, matsOnTargetRenderer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DoAnyResultMatsUseConsiderMeshUVs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoAnyResultMatsUseConsiderMeshUVs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsMaterial(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetDescription() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescription", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpgradeToCurrentVersion(GlobalNamespace::MB2_TextureBakeResults* tbr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpgradeToCurrentVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tbr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMeshAndMaterialRectEnclosedByAtlasRect(int tilingTreatment, BNM::Structures::Unity::Rect uvR, BNM::Structures::Unity::Rect sourceMaterialTiling, BNM::Structures::Unity::Rect samplingEncapsulatinRect, int logLevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMeshAndMaterialRectEnclosedByAtlasRect", 5);
			return __bnm__method__(tilingTreatment, uvR, sourceMaterialTiling, samplingEncapsulatinRect, logLevel);
		}
		
	};
}
