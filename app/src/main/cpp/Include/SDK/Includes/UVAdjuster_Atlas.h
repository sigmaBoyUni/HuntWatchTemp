#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UVAdjuster_Atlas : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UVAdjuster_Atlas", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textureBakeResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureBakeResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB2_TextureBakeResults */
		void set_textureBakeResults(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureBakeResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		template <typename T = int> T LOG_LEVEL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		void set_LOG_LEVEL(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T numTimesMatAppearsInAtlas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numTimesMatAppearsInAtlas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_numTimesMatAppearsInAtlas(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("numTimesMatAppearsInAtlas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_MaterialAndUVRect[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T matsAndSrcUVRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matsAndSrcUVRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_MaterialAndUVRect[] */
		void set_matsAndSrcUVRect(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("matsAndSrcUVRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T compareNamesWhenComparingMaterials() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compareNamesWhenComparingMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_compareNamesWhenComparingMaterials(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("compareNamesWhenComparingMaterials");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MapSharedMaterialsToAtlasRects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sharedMaterials, bool checkTargetSubmeshIdxsFromPreviousBake, BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* meshChannelsCache, void* /*GENERICTYPE*/ meshAnalysisResultsCache, BNM::IL2CPP::Il2CppObject* sourceMats2submeshIdx_map, BNM::IL2CPP::Il2CppObject* go, BNM::IL2CPP::Il2CppObject* dgoOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapSharedMaterialsToAtlasRects", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sharedMaterials, checkTargetSubmeshIdxsFromPreviousBake, m, meshChannelsCache, meshAnalysisResultsCache, sourceMats2submeshIdx_map, go, dgoOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSameMaterialInTextureBakeResult(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSameMaterialInTextureBakeResult", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _copyAndAdjustUVsFromMesh(BNM::IL2CPP::Il2CppObject* tbr, BNM::IL2CPP::Il2CppObject* dgo, BNM::IL2CPP::Il2CppObject* mesh, int uvChannel, int vertsIdx, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvsOut, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvsSliceIdx, BNM::IL2CPP::Il2CppObject* meshChannelsCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_copyAndAdjustUVsFromMesh", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tbr, dgo, mesh, uvChannel, vertsIdx, uvsOut, uvsSliceIdx, meshChannelsCache);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryMapMaterialToUVRect(BNM::IL2CPP::Il2CppObject* mat, BNM::IL2CPP::Il2CppObject* m, int submeshIdx, int idxInResultMats, BNM::IL2CPP::Il2CppObject* meshChannelCache, void* /*GENERICTYPE*/ meshAnalysisCache, int* tilingTreatment, BNM::IL2CPP::Il2CppObject** rectInAtlas, BNM::IL2CPP::Il2CppObject** encapsulatingRectOut, BNM::IL2CPP::Il2CppObject** sourceMaterialTilingOut, BNM::IL2CPP::Il2CppObject** sliceIdx, BNM::IL2CPP::Il2CppObject* errorMsg, int logLevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMapMaterialToUVRect", 13);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat, m, submeshIdx, idxInResultMats, meshChannelCache, meshAnalysisCache, tilingTreatment, rectInAtlas, encapsulatingRectOut, sourceMaterialTilingOut, sliceIdx, errorMsg, logLevel);
		}
		
	};
}
