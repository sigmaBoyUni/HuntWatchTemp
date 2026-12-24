#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MeshAtlas : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshAtlas", BNM::Image("MeshBakerCore.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BuildAtlas(BNM::IL2CPP::Il2CppObject* packedAtlasRects, void* /*GENERICTYPE*/ distinctMaterialTextures, int propIdx, int atlasSizeX, int atlasSizeY, BNM::IL2CPP::Il2CppObject* m, void* /*GENERICTYPE*/ generatedMats, BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* combiner, BNM::IL2CPP::Il2CppObject* textureEditorMethods, int LOG_LEVEL) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildAtlas", 12);
			return __bnm__method__(packedAtlasRects, distinctMaterialTextures, propIdx, atlasSizeX, atlasSizeY, m, generatedMats, property, data, combiner, textureEditorMethods, LOG_LEVEL);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConfigureMaterial_DefaultPipeline(BNM::IL2CPP::Il2CppObject* mt, BNM::IL2CPP::Il2CppObject* t, bool isSavingAsANormalMapAssetThatWillBeImported, int LOG_LEVEL) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureMaterial_DefaultPipeline", 4);
			return __bnm__method__(mt, t, isSavingAsANormalMapAssetThatWillBeImported, LOG_LEVEL);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AtlasPackerRenderTextureUsingMesh/MeshRectInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddQuad(BNM::Structures::Unity::Rect wldRect, BNM::Structures::Unity::Rect uvRect, void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uvs, void* /*GENERICTYPE*/ tris) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddQuad", 5);
			return __bnm__method__(wldRect, uvRect, verts, uvs, tris);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddNineSlicedRect(BNM::Structures::Unity::Rect atlasRectRaw, float paddingX, float paddingY, BNM::Structures::Unity::Rect srcUVRectt, void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uvs, void* /*GENERICTYPE*/ tris, float srcTexWidth, float srcTexHeight, BNM::Structures::Mono::String* texName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNineSlicedRect", 10);
			return __bnm__method__(atlasRectRaw, paddingX, paddingY, srcUVRectt, verts, uvs, tris, srcTexWidth, srcTexHeight, texName);
		}
		
	};
}
