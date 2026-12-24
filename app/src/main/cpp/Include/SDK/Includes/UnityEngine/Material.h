#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Material : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Material", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateWithShader(UnityEngine::Material* self, BNM::IL2CPP::Il2CppObject* shader) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Material*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::CreateWithShader");
			return (T)__bnm__method__(self, shader);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateWithMaterial(UnityEngine::Material* self, UnityEngine::Material* source) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Material*, UnityEngine::Material*))BNM::GetExternMethod("UnityEngine::Material::CreateWithMaterial");
			return (T)__bnm__method__(self, source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateWithString(UnityEngine::Material* self) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Material*))BNM::GetExternMethod("UnityEngine::Material::CreateWithString");
			return (T)__bnm__method__(self);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_shader() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::get_shader");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_shader(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::set_shader");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_color() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_color(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Texture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mainTexture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mainTexture", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mainTexture(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mainTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mainTextureScale(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mainTextureScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetFirstPropertyNameIdByAttribute(int attributeFlag) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::GetFirstPropertyNameIdByAttribute");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, attributeFlag);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasProperty(int nameID) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::HasProperty");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, nameID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasProperty_1(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasProperty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_renderQueue(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::set_renderQueue");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableKeyword(BNM::Structures::Mono::String* keyword) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Material::EnableKeyword");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, keyword);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableKeyword(BNM::Structures::Mono::String* keyword) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Material::DisableKeyword");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, keyword);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsKeywordEnabled(BNM::Structures::Mono::String* keyword) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Material::IsKeywordEnabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, keyword);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableInstancing() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::get_enableInstancing");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_passCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::get_passCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOverrideTag(BNM::Structures::Mono::String* tag, BNM::Structures::Mono::String* val) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Material::SetOverrideTag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, tag, val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetTagImpl(BNM::Structures::Mono::String* tag, bool currentSubShaderOnly, BNM::Structures::Mono::String* defaultValue) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, bool, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Material::GetTagImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, tag, currentSubShaderOnly, defaultValue);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetTag(BNM::Structures::Mono::String* tag, bool searchFallbacks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTag", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag, searchFallbacks);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetPass(int pass) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::SetPass");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, pass);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyPropertiesFromMaterial(UnityEngine::Material* mat) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, UnityEngine::Material*))BNM::GetExternMethod("UnityEngine::Material::CopyPropertiesFromMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, mat);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetShaderKeywords() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::GetShaderKeywords");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetShaderKeywords(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Material::SetShaderKeywords");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, names);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_shaderKeywords() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shaderKeywords", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_shaderKeywords(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shaderKeywords", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ComputeCRC() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::ComputeCRC");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloatImpl(int name, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, float))BNM::GetExternMethod("UnityEngine::Material::SetFloatImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorImpl(int name, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMatrixImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatrixImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetTextureImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBufferImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetBufferImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloatImpl(int name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::GetFloatImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColorImpl(int name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Texture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextureImpl(int name) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Material::GetTextureImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArrayImpl(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::Material::SetVectorArrayImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, values, count);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetTextureScaleAndOffsetImpl(int name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureScaleAndOffsetImpl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureOffsetImpl(int name, BNM::Structures::Unity::Vector2 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureOffsetImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureScaleImpl(int name, BNM::Structures::Unity::Vector2 scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureScaleImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, scale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArray(int name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorArray", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, values, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInt(BNM::Structures::Mono::String* name, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInt_1(int nameID, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInt", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat(BNM::Structures::Mono::String* name, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFloat_1(int nameID, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor_1(int nameID, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVector", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVector_1(int nameID, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVector", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMatrix(int nameID, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatrix", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTexture(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTexture_1(int nameID, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBuffer(int nameID, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBuffer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVectorArray_1(int nameID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, values);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloat(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetFloat_1(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColor(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColor_1(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetVector(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: UnityEngine.Texture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTexture(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Texture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTexture_1(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureOffset(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureOffset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureScale(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureScale", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureScale_1(int nameID, BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTextureScale", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetTextureOffset(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetTextureOffset_1(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetTextureScale(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetTextureScale_1(int nameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetColorImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMatrixImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetMatrixImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetColorImpl_Injected(int name, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Material::GetColorImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTextureScaleAndOffsetImpl_Injected(int name, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Material::GetTextureScaleAndOffsetImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureOffsetImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* offset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetTextureOffsetImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTextureScaleImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* scale) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Material::SetTextureScaleImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, scale);
		}
		
	};
}
