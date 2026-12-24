#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerMerging : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerMerging", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DO_INTEGRITY_CHECKS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DO_INTEGRITY_CHECKS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_DO_INTEGRITY_CHECKS(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DO_INTEGRITY_CHECKS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _HasBeenInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_HasBeenInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__HasBeenInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_HasBeenInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _considerNonTextureProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_considerNonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__considerNonTextureProperties(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_considerNonTextureProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T resultMaterialTextureBlender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultMaterialTextureBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
				void set_resultMaterialTextureBlender(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resultMaterialTextureBlender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T fixOutOfBoundsUVs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixOutOfBoundsUVs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_fixOutOfBoundsUVs(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fixOutOfBoundsUVs");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T LOG_LEVEL_TRACE_MERGE_MAT_SUBRECTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL_TRACE_MERGE_MAT_SUBRECTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_LOG_LEVEL_TRACE_MERGE_MAT_SUBRECTS(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LOG_LEVEL_TRACE_MERGE_MAT_SUBRECTS");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> static T BuildTransformMeshUV2AtlasRect(bool considerMeshUVs, BNM::Structures::Unity::Rect _atlasRect, BNM::Structures::Unity::Rect _obUVRect, BNM::Structures::Unity::Rect _sourceMaterialTiling, BNM::Structures::Unity::Rect _encapsulatingRect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTransformMeshUV2AtlasRect", 5);
					return __bnm__method__(considerMeshUVs, _atlasRect, _obUVRect, _sourceMaterialTiling, _encapsulatingRect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MergeOverlappingDistinctMaterialTexturesAndCalcMaterialSubrects(void* /*GENERICTYPE*/ distinctMaterialTextures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeOverlappingDistinctMaterialTexturesAndCalcMaterialSubrects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distinctMaterialTextures);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MergeDistinctMaterialTexturesThatWouldExceedMaxAtlasSizeAndCalcMaterialSubrects(void* /*GENERICTYPE*/ distinctMaterialTextures, int maxAtlasSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeDistinctMaterialTexturesThatWouldExceedMaxAtlasSizeAndCalcMaterialSubrects", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distinctMaterialTextures, maxAtlasSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoIntegrityCheckMergedEncapsulatingSamplingRects(void* /*GENERICTYPE*/ distinctMaterialTextures) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoIntegrityCheckMergedEncapsulatingSamplingRects", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distinctMaterialTextures);
				}
				
			};
		}
	}
}
