#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ResourcesAPIInternal

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ResourcesAPIInternal", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FindObjectsOfTypeAll(BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("UnityEngine::ResourcesAPIInternal::FindObjectsOfTypeAll");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindShaderByName(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::ResourcesAPIInternal::FindShaderByName");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> static T Load(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::ResourcesAPIInternal::Load");
			return (T)__bnm__method__(path, systemTypeInstance);
		}
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LoadAll(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::ResourcesAPIInternal::LoadAll");
			return (T)__bnm__method__(path, systemTypeInstance);
		}
		
	};
}
