#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AssetBundle : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AssetBundle", BNM::Image("UnityEngine.AssetBundleModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.AssetBundle */
		template <typename T = UnityEngine::AssetBundle*> static T LoadFromFile_Internal(BNM::Structures::Mono::String* path, BNM::Types::uint crc, BNM::Types::ulong offset) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::uint, BNM::Types::ulong))BNM::GetExternMethod("UnityEngine::AssetBundle::LoadFromFile_Internal");
			return (T)__bnm__method__(path, crc, offset);
		}
		/* @brief Orig Type: UnityEngine.AssetBundle */
		template <typename T = UnityEngine::AssetBundle*> static T LoadFromFile(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromFile", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T LoadAsset(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAsset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T LoadAsset_1(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAsset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T LoadAsset_2(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAsset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T LoadAsset_Internal(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::AssetBundle::LoadAsset_Internal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Unload(bool unloadAllLoadedObjects) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::AssetBundle::Unload");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, unloadAllLoadedObjects);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllAssetNames() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AssetBundle::GetAllAssetNames");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllScenePaths() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::AssetBundle::GetAllScenePaths");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		
	};
}
