#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerMeshBaker : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerMeshBaker", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Validate(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAtlases(BNM::IL2CPP::Il2CppObject* progressInfo, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* packedAtlasRects, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* atlases, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAtlases", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo, data, combiner, packedAtlasRects, atlases, textureEditorMethods, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CopyScaledAndTiledToAtlas(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* sourceMaterial, BNM::IL2CPP::Il2CppObject* shaderPropertyName, BNM::IL2CPP::Il2CppObject* srcSamplingRect, int targX, int targY, int targW, int targH, BNM::IL2CPP::Il2CppObject* padding, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* atlasPixels, bool isNormalMap, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* progressInfo, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyScaledAndTiledToAtlas", 15);
					return __bnm__method__(source, sourceMaterial, shaderPropertyName, srcSamplingRect, targX, targY, targW, targH, padding, atlasPixels, isNormalMap, data, combiner, progressInfo, LOG_LEVEL);
				}
				
			};
		}
	}
}
