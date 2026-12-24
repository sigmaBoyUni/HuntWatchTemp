#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_SubMesh : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_SubMesh", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fontAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_FontAsset */
		void set_m_fontAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fontAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_spriteAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SpriteAsset */
		void set_m_spriteAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_spriteAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_material() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_material");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_material(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_material");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_sharedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_sharedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_sharedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_sharedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fallbackMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_fallbackMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fallbackMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_fallbackSourceMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fallbackSourceMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_fallbackSourceMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_fallbackSourceMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isDefaultMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isDefaultMaterial(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isDefaultMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_padding(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_renderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_renderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Renderer */
		void set_m_renderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_renderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_meshFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_meshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set_m_meshFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_meshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_m_mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextMeshPro */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextMeshPro */
		void set_m_TextComponent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isRegisteredForEvents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isRegisteredForEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isRegisteredForEvents(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isRegisteredForEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TMPro.TMP_FontAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fontAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fontAsset(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fontAsset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_SpriteAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_spriteAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spriteAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_spriteAsset(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spriteAsset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_material() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_material", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_material(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_material", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sharedMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sharedMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sharedMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fallbackMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fallbackMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fallbackSourceMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackSourceMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fallbackSourceMaterial(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackSourceMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDefaultMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDefaultMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isDefaultMaterial(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isDefaultMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_padding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_padding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_padding(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_padding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_renderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_meshFilter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshFilter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mesh(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mesh", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textComponent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textComponent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TMPro.TMP_SubMesh */
		template <typename T = TMPro::TMP_SubMesh*> static T AddSubTextObject(BNM::IL2CPP::Il2CppObject* textComponent, BNM::IL2CPP::Il2CppObject* materialReference) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSubTextObject", 2);
			return __bnm__method__(textComponent, materialReference);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroySelf() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySelf", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMaterialInstance(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMaterialInstance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSharedMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSharedMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPaddingForMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaddingForMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMeshPadding(bool isExtraPadding, bool isUsingBold) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMeshPadding", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isExtraPadding, isUsingBold);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVerticesDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVerticesDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
