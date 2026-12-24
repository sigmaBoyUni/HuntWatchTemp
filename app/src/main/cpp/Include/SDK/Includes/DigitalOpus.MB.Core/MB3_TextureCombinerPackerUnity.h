#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerUnity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerUnity", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Validate(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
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
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _copyTexturesIntoAtlas(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* texToPack, int padding, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rs, int w, int h, BNM::IL2CPP::Il2CppObject* combiner) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_copyTexturesIntoAtlas", 6);
					return __bnm__method__(texToPack, padding, rs, w, h, combiner);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAdjustedForScaleAndOffset2(BNM::IL2CPP::Il2CppObject* propertyName, BNM::IL2CPP::Il2CppObject* source, BNM::Structures::Unity::Vector2 obUVoffset, BNM::Structures::Unity::Vector2 obUVscale, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdjustedForScaleAndOffset2", 7);
					return __bnm__method__(propertyName, source, obUVoffset, obUVscale, data, combiner, LOG_LEVEL);
				}
				
			};
		}
	}
}
