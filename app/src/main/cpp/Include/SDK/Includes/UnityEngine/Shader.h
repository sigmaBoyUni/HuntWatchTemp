#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Shader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Shader", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = UnityEngine::Shader*> static T Find(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnableKeyword(BNM::Structures::Mono::String* keyword) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Shader::EnableKeyword");
			return (T)__bnm__method__(keyword);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DisableKeyword(BNM::Structures::Mono::String* keyword) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Shader::DisableKeyword");
			return (T)__bnm__method__(keyword);
		}
		/* @brief Orig Type: UnityEngine.DisableBatchingType */
		template <typename T = int> T get_disableBatching() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Shader::get_disableBatching");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TagToID(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Shader::TagToID");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PropertyToID(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Shader::PropertyToID");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalFloatImpl(int name, float $value) {
			static auto __bnm__method__ = (T(*)(int, float))BNM::GetExternMethod("UnityEngine::Shader::SetGlobalFloatImpl");
			return (T)__bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalVectorImpl(int name, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalVectorImpl", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalMatrixImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalMatrixImpl", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalTextureImpl(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Shader::SetGlobalTextureImpl");
			return (T)__bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalFloat(BNM::Structures::Mono::String* name, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalFloat", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalVector(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalVector", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalColor(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalColor", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalMatrix(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalMatrix", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalTexture(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalTexture", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPropertyName(UnityEngine::Shader* shader, int propertyIndex) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Shader*, int))BNM::GetExternMethod("UnityEngine::Shader::GetPropertyName");
			return (T)__bnm__method__(shader, propertyIndex);
		}
		/* @brief Orig Type: UnityEngine.Rendering.ShaderPropertyType */
		template <typename T = int> static T GetPropertyType(UnityEngine::Shader* shader, int propertyIndex) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Shader*, int))BNM::GetExternMethod("UnityEngine::Shader::GetPropertyType");
			return (T)__bnm__method__(shader, propertyIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckPropertyIndex(UnityEngine::Shader* s, int propertyIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPropertyIndex", 2);
			return __bnm__method__(s, propertyIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetPropertyCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Shader::GetPropertyCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetPropertyName_1(int propertyIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyIndex);
		}
		/* @brief Orig Type: UnityEngine.Rendering.ShaderPropertyType */
		template <typename T = int> T GetPropertyType_1(int propertyIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalVectorImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Shader::SetGlobalVectorImpl_Injected");
			return (T)__bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetGlobalMatrixImpl_Injected(int name, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Shader::SetGlobalMatrixImpl_Injected");
			return (T)__bnm__method__(name, $value);
		}
		
	};
}
