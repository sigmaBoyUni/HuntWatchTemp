#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_TextureCombinerPackerMeshBakerFastV2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_TextureCombinerPackerMeshBakerFastV2", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set_mesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T renderAtlasesGO() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderAtlasesGO");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_renderAtlasesGO(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("renderAtlasesGO");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T cameraGameObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_cameraGameObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cameraGameObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OneTimeSetup(BNM::IL2CPP::Il2CppObject* atlasRenderer, BNM::IL2CPP::Il2CppObject* atlasMesh, BNM::IL2CPP::Il2CppObject* cameraGameObject, int atlasWidth, int atlasHeight, int padding, int layer, int logLevel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OneTimeSetup", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](atlasRenderer, atlasMesh, cameraGameObject, atlasWidth, atlasHeight, padding, layer, logLevel);
				}
				
			};
		}
	}
}
