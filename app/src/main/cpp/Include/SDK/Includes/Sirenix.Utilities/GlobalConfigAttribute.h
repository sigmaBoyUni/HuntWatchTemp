#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class GlobalConfigAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "GlobalConfigAttribute", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T assetPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assetPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_assetPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("assetPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UseAsset$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseAsset$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UseAsset$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UseAsset$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AssetPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssetPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AssetPathWithAssetsPrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssetPathWithAssetsPrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AssetPathWithoutAssetsPrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssetPathWithoutAssetsPrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ResourcesPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResourcesPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseAsset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAsset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseAsset(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseAsset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInResourcesFolder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInResourcesFolder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
