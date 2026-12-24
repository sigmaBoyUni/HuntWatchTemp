#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB2_EditorMethodsInterface
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB2_EditorMethodsInterface", BNM::Image("MeshBakerCore.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RestoreReadFlagsAndFormats(BNM::IL2CPP::Il2CppObject* progressInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreReadFlagsAndFormats", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetReadWriteFlag(BNM::IL2CPP::Il2CppObject* tx, bool isReadable, bool addToList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReadWriteFlag", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx, isReadable, addToList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConvertTextureFormat_DefaultPlatform(BNM::IL2CPP::Il2CppObject* tx, int targetFormat, bool isNormalMap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTextureFormat_DefaultPlatform", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx, targetFormat, isNormalMap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConvertTextureFormat_PlatformOverride(BNM::IL2CPP::Il2CppObject* tx, int targetFormat, bool isNormalMap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTextureFormat_PlatformOverride", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx, targetFormat, isNormalMap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveTextureArrayToAssetDatabase(BNM::IL2CPP::Il2CppObject* atlas, int foramt, BNM::Structures::Mono::String* texPropertyName, int atlasNum, BNM::IL2CPP::Il2CppObject* resMat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveTextureArrayToAssetDatabase", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](atlas, foramt, texPropertyName, atlasNum, resMat);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveAtlasToAssetDatabase(BNM::IL2CPP::Il2CppObject* atlas, BNM::IL2CPP::Il2CppObject* texPropertyName, int atlasNum, bool doAnySrcMatsHaveProperty, BNM::IL2CPP::Il2CppObject* resMat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveAtlasToAssetDatabase", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](atlas, texPropertyName, atlasNum, doAnySrcMatsHaveProperty, resMat);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsNormalMap(BNM::IL2CPP::Il2CppObject* tx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNormalMap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetPlatformString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlatformString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTextureSize(BNM::IL2CPP::Il2CppObject* tx, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureSize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx, size);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCompressed(BNM::IL2CPP::Il2CppObject* tx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCompressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckBuildSettings(int64_t estimatedAtlasSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckBuildSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](estimatedAtlasSize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckPrefabTypes(int prefabType, void* /*GENERICTYPE*/ gos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPrefabTypes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prefabType, gos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateSkinnedMeshes(void* /*GENERICTYPE*/ mom) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSkinnedMeshes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mom);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CommitChangesToAssets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommitChangesToAssets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPreTextureBake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreTextureBake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPostTextureBake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostTextureBake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy(BNM::UnityEngine::Object* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyAsset(BNM::UnityEngine::Object* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsAnAsset(BNM::UnityEngine::Object* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAnAsset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTemporaryAssetCopy(BNM::IL2CPP::Il2CppObject* prop, BNM::IL2CPP::Il2CppObject* sliceTex, int w, int h, int format, int logLevel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTemporaryAssetCopy", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop, sliceTex, w, h, format, logLevel);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TextureImporterFormatExistsForTextureFormat(int texFormat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TextureImporterFormatExistsForTextureFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texFormat);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ConvertTexture2DArray(BNM::IL2CPP::Il2CppObject* inArray, BNM::IL2CPP::Il2CppObject* outArray, int outFormat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTexture2DArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inArray, outArray, outFormat);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetMaterialPrimaryKeysIfAddressables(BNM::IL2CPP::Il2CppObject* textureBakeResults) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialPrimaryKeysIfAddressables", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureBakeResults);
				}
				
			};
		}
	}
}
