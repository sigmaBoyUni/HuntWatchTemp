#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerRoot : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerRoot", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Validate(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CreateTemporaryTexturesForAtlas(void* /*GENERICTYPE*/ distinctMaterialTextures, BNM::IL2CPP::Il2CppObject* combiner, int propIdx, BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTemporaryTexturesForAtlas", 4);
					return __bnm__method__(distinctMaterialTextures, combiner, propIdx, data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SaveAtlasAndConfigureResultMaterial(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* textureEditorMethods, BNM::IL2CPP::Il2CppObject* atlas, BNM::IL2CPP::Il2CppObject* property, int propIdx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveAtlasAndConfigureResultMaterial", 5);
					return __bnm__method__(data, textureEditorMethods, atlas, property, propIdx);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CalculateAtlasRectanglesStatic(BNM::IL2CPP::Il2CppObject* data, bool doMultiAtlas, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAtlasRectanglesStatic", 3);
					return __bnm__method__(data, doMultiAtlas, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MakeProceduralTexturesReadable(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeProceduralTexturesReadable", 6);
					return __bnm__method__(progressInfo, result, data, combiner, textureEditorMethods, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertTexturesToReadableFormats(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTexturesToReadableFormats", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, result, data, combiner, textureEditorMethods, LOG_LEVEL);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.AtlasPackingResult[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CalculateAtlasRectangles(BNM::IL2CPP::Il2CppObject* data, bool doMultiAtlas, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAtlasRectangles", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, doMultiAtlas, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAtlases(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* packedAtlasRects, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* atlases, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlases", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, data, combiner, packedAtlasRects, atlases, textureEditorMethods, LOG_LEVEL);
				}
				
			};
		}
	}
}
