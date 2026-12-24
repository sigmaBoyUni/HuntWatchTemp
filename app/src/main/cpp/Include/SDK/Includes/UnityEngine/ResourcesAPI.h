#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ResourcesAPI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ResourcesAPI", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.ResourcesAPI */
		template <typename T = UnityEngine::ResourcesAPI*> static T s_DefaultAPI() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultAPI");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ResourcesAPI */
		static void set_s_DefaultAPI(UnityEngine::ResourcesAPI* value) {
			static BNM::Field<UnityEngine::ResourcesAPI*> __bnm__field__ = StaticClass().GetField("s_DefaultAPI");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ResourcesAPI */
		template <typename T = UnityEngine::ResourcesAPI*> static T $overrideAPI$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overrideAPI$");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ResourcesAPI */
		static void set_$overrideAPI$(UnityEngine::ResourcesAPI* value) {
			static BNM::Field<UnityEngine::ResourcesAPI*> __bnm__field__ = StaticClass().GetField("$overrideAPI$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.ResourcesAPI */
		template <typename T = UnityEngine::ResourcesAPI*> static T get_ActiveAPI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveAPI", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.ResourcesAPI */
		template <typename T = UnityEngine::ResourcesAPI*> static T get_overrideAPI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideAPI", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FindObjectsOfTypeAll(BNM::MonoType* systemTypeInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindObjectsOfTypeAll", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](systemTypeInstance);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindShaderByName(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindShaderByName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T Load(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, systemTypeInstance);
		}
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LoadAll(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAll", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, systemTypeInstance);
		}
		
	};
}
