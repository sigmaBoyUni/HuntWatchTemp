#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class SirenixAssetPaths

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "SirenixAssetPaths", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DefaultSirenixPluginPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultSirenixPluginPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DefaultSirenixPluginPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultSirenixPluginPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SirenixAssetPathsSOGuid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SirenixAssetPathsSOGuid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SirenixAssetPathsSOGuid(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SirenixAssetPathsSOGuid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LookupAssetName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LookupAssetName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LookupAssetName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LookupAssetName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OdinPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OdinPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OdinPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SirenixAssetsPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SirenixAssetsPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SirenixAssetsPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SirenixAssetsPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SirenixPluginPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SirenixPluginPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SirenixPluginPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SirenixPluginPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SirenixAssembliesPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SirenixAssembliesPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_SirenixAssembliesPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SirenixAssembliesPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OdinResourcesPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinResourcesPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OdinResourcesPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OdinResourcesPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OdinEditorConfigsPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinEditorConfigsPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OdinEditorConfigsPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OdinEditorConfigsPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OdinResourcesConfigsPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinResourcesConfigsPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OdinResourcesConfigsPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OdinResourcesConfigsPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OdinTempPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OdinTempPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OdinTempPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OdinTempPath");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToPathSafeString(BNM::Structures::Mono::String* name, char replace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToPathSafeString", 2);
				return __bnm__method__(name, replace);
			}
			
		};
	}
}
