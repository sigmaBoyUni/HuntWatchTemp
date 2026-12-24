#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerOneTextureInAtlas : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerOneTextureInAtlas", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Validate(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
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
