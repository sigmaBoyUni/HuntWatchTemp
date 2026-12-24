#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_TextureCombinerRenderTexture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_TextureCombinerRenderTexture", BNM::Image("MeshBakerCore.dll"));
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
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_mat(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _destinationTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_destinationTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RenderTexture */
		void set__destinationTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_destinationTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T myCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set_myCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("myCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__padding(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isNormalMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isNormalMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isNormalMap(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isNormalMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _fixOutOfBoundsUVs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fixOutOfBoundsUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__fixOutOfBoundsUVs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fixOutOfBoundsUVs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _doRenderAtlas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doRenderAtlas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__doRenderAtlas(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doRenderAtlas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect[] */
		void set_rs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB_TexSet> */
		template <typename T = void* /*GENERICTYPE*/> T textureSets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureSets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB_TexSet> */
		void set_textureSets(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureSets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T indexOfTexSetToRender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexOfTexSetToRender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_indexOfTexSetToRender(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indexOfTexSetToRender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.ShaderTextureProperty */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _texPropertyName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_texPropertyName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.ShaderTextureProperty */
		void set__texPropertyName(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_texPropertyName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _resultMaterialTextureBlender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resultMaterialTextureBlender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_TextureCombinerNonTextureProperties */
		void set__resultMaterialTextureBlender(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_resultMaterialTextureBlender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targTex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targTex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set_targTex(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targTex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoRenderAtlas(BNM::IL2CPP::Il2CppObject* gameObject, int width, int height, int padding, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rss, void* /*GENERICTYPE*/ textureSetss, int indexOfTexSetToRenders, BNM::IL2CPP::Il2CppObject* texPropertyname, BNM::IL2CPP::Il2CppObject* resultMaterialTextureBlender, bool isNormalMap, bool fixOutOfBoundsUVs, bool considerNonTextureProperties, BNM::IL2CPP::Il2CppObject* texCombiner, int LOG_LEV) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRenderAtlas", 14);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject, width, height, padding, rss, textureSetss, indexOfTexSetToRenders, texPropertyname, resultMaterialTextureBlender, isNormalMap, fixOutOfBoundsUVs, considerNonTextureProperties, texCombiner, LOG_LEV);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRenderObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConvertRenderTextureToTexture2D(BNM::IL2CPP::Il2CppObject* _destinationTexture, bool yIsFlipped, bool doLinearColorSpace, int LOG_LEVEL, BNM::IL2CPP::Il2CppObject* tempTexture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertRenderTextureToTexture2D", 5);
			return __bnm__method__(_destinationTexture, yIsFlipped, doLinearColorSpace, LOG_LEVEL, tempTexture);
		}
		/* @brief Orig Type: UnityEngine.Color32 */
		template <typename T = BNM::Structures::Unity::Color32> T ConvertNormalFormatFromUnity_ToStandard(BNM::Structures::Unity::Color32 c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertNormalFormatFromUnity_ToStandard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T YisFlipped(int LOG_LEVEL) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YisFlipped", 1);
			return __bnm__method__(LOG_LEVEL);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyScaledAndTiledToAtlas(BNM::IL2CPP::Il2CppObject* texSet, BNM::IL2CPP::Il2CppObject* source, BNM::Structures::Unity::Vector2 obUVoffset, BNM::Structures::Unity::Vector2 obUVscale, BNM::Structures::Unity::Rect rec, BNM::IL2CPP::Il2CppObject* texturePropertyName, BNM::IL2CPP::Il2CppObject* resultMatTexBlender, bool yIsFlipped) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyScaledAndTiledToAtlas", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texSet, source, obUVoffset, obUVscale, rec, texturePropertyName, resultMatTexBlender, yIsFlipped);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T _printTexture(BNM::IL2CPP::Il2CppObject* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_printTexture", 1);
			return __bnm__method__(t);
		}
		
	};
}
