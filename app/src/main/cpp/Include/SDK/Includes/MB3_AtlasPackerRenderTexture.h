#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_AtlasPackerRenderTexture : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_AtlasPackerRenderTexture", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: MB_TextureCombinerRenderTexture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fastRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fastRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_TextureCombinerRenderTexture */
		void set_fastRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fastRenderer");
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T width() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_width(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T height() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_height(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_padding(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isNormalMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isNormalMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isNormalMap(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isNormalMap");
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T considerNonTextureProperties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("considerNonTextureProperties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_considerNonTextureProperties(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("considerNonTextureProperties");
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
		/* @brief Orig Type: UnityEngine.Rect[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect[] */
		void set_rects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tex1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tex1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set_tex1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tex1");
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> T texPropertyName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texPropertyName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.ShaderTextureProperty */
		void set_texPropertyName(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("texPropertyName");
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
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T testTex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testTex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set_testTex(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("testTex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T testMat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testMat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_testMat(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("testMat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OnRenderAtlas(BNM::IL2CPP::Il2CppObject* combiner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderAtlas", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](combiner);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRenderObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
