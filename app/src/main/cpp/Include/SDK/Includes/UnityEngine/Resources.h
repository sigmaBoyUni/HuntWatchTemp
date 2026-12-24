#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Resources : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Resources", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T ConvertObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawObjects) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertObjects", 1);
			return __bnm__method__(rawObjects);
		}
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FindObjectsOfTypeAll(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindObjectsOfTypeAll", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T FindObjectsOfTypeAll_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindObjectsOfTypeAll", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> static T Load(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T Load_1(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> static T Load_2(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 2);
			return __bnm__method__(path, systemTypeInstance);
		}
		/* @brief Orig Type: UnityEngine.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LoadAll(BNM::Structures::Mono::String* path, BNM::MonoType* systemTypeInstance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAll", 2);
			return __bnm__method__(path, systemTypeInstance);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T LoadAll_1(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAll", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> static T GetBuiltinResource(BNM::MonoType* type, BNM::Structures::Mono::String* path) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Resources::GetBuiltinResource");
			return (T)__bnm__method__(type, path);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetBuiltinResource_1(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBuiltinResource", 1);
			return __bnm__method__(path);
		}
		
	};
}
