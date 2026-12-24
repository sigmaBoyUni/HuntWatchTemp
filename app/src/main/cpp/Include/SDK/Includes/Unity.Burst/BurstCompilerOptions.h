#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class BurstCompilerOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "BurstCompilerOptions", BNM::Image("Unity.Burst.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DisableCompilationArg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableCompilationArg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DisableCompilationArg(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DisableCompilationArg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ForceSynchronousCompilationArg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForceSynchronousCompilationArg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ForceSynchronousCompilationArg(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ForceSynchronousCompilationArg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DefaultLibraryName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultLibraryName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DefaultLibraryName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultLibraryName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BurstInitializeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BurstInitializeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_BurstInitializeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BurstInitializeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BurstInitializeExternalsName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BurstInitializeExternalsName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_BurstInitializeExternalsName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BurstInitializeExternalsName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T BurstInitializeStaticsName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BurstInitializeStaticsName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_BurstInitializeStaticsName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BurstInitializeStaticsName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDoNotEagerCompile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDoNotEagerCompile");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDoNotEagerCompile(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDoNotEagerCompile");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DoNotEagerCompile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoNotEagerCompile");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DoNotEagerCompile(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DoNotEagerCompile");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionGroup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionGroup(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionGroup");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionPlatform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionPlatform");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionPlatform(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionPlatform");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionBackend() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionBackend");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionBackend(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionBackend");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionGlobalSafetyChecksSetting() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionGlobalSafetyChecksSetting");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionGlobalSafetyChecksSetting(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionGlobalSafetyChecksSetting");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDisableSafetyChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDisableSafetyChecks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDisableSafetyChecks(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDisableSafetyChecks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDisableOpt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDisableOpt");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDisableOpt(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDisableOpt");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionFastMath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionFastMath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionFastMath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionFastMath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionTarget");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionTarget(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionTarget");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionOptLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionOptLevel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionOptLevel(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionOptLevel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionOptForSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionOptForSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionOptForSize(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionOptForSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionFloatPrecision() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionFloatPrecision");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionFloatPrecision(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionFloatPrecision");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionFloatMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionFloatMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionFloatMode(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionFloatMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDisableWarnings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDisableWarnings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDisableWarnings(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDisableWarnings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionCompilationDefines() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionCompilationDefines");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionCompilationDefines(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionCompilationDefines");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDump() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDump");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDump(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDump");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionFormat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionFormat(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionFormat");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDebugTrap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDebugTrap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDebugTrap(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDebugTrap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDisableVectors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDisableVectors");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDisableVectors(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDisableVectors");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDebug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDebug");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDebug(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDebug");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionDebugMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionDebugMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionDebugMode(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionDebugMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionStaticLinkage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionStaticLinkage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionStaticLinkage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionStaticLinkage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJobMarshalling() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJobMarshalling");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJobMarshalling(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJobMarshalling");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionTempDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionTempDirectory");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionTempDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionTempDirectory");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionEnableDirectExternalLinking() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionEnableDirectExternalLinking");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionEnableDirectExternalLinking(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionEnableDirectExternalLinking");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionLinkerOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionLinkerOptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionLinkerOptions(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionLinkerOptions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionEnableAutoLayoutFallbackCheck() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionEnableAutoLayoutFallbackCheck");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionEnableAutoLayoutFallbackCheck(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionEnableAutoLayoutFallbackCheck");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionGenerateLinkXml() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionGenerateLinkXml");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionGenerateLinkXml(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionGenerateLinkXml");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionCacheDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionCacheDirectory");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionCacheDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionCacheDirectory");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitDisableFunctionCaching() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitDisableFunctionCaching");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitDisableFunctionCaching(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitDisableFunctionCaching");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitDisableAssemblyCaching() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitDisableAssemblyCaching");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitDisableAssemblyCaching(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitDisableAssemblyCaching");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitEnableAssemblyCachingLogs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitEnableAssemblyCachingLogs");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitEnableAssemblyCachingLogs(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitEnableAssemblyCachingLogs");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitEnableSynchronousCompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitEnableSynchronousCompilation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitEnableSynchronousCompilation(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitEnableSynchronousCompilation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitCompilationPriority() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitCompilationPriority");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitCompilationPriority(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitCompilationPriority");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitLogTimings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitLogTimings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitLogTimings(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitLogTimings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitIsForFunctionPointer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitIsForFunctionPointer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitIsForFunctionPointer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitIsForFunctionPointer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitManagedFunctionPointer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitManagedFunctionPointer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitManagedFunctionPointer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitManagedFunctionPointer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitProvider");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitProvider(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitProvider");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitSkipCheckDiskCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitSkipCheckDiskCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitSkipCheckDiskCache(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitSkipCheckDiskCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionJitSkipBurstInitialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionJitSkipBurstInitialize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionJitSkipBurstInitialize(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionJitSkipBurstInitialize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionEnableInterpreter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionEnableInterpreter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionEnableInterpreter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionEnableInterpreter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotAssemblyFolder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotAssemblyFolder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotAssemblyFolder(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotAssemblyFolder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionRootAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionRootAssembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionRootAssembly(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionRootAssembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionIncludeRootAssemblyReferences() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionIncludeRootAssemblyReferences");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionIncludeRootAssemblyReferences(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionIncludeRootAssemblyReferences");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotMethod");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotMethod(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotMethod");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotAssembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotAssembly(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotAssembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotOutputPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotOutputPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotOutputPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotOutputPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotKeepIntermediateFiles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotKeepIntermediateFiles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotKeepIntermediateFiles(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotKeepIntermediateFiles");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotNoLink() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotNoLink");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotNoLink(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotNoLink");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotPatchedAssembliesOutputFolder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotPatchedAssembliesOutputFolder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotPatchedAssembliesOutputFolder(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotPatchedAssembliesOutputFolder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotPinvokeNameToPatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotPinvokeNameToPatch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotPinvokeNameToPatch(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotPinvokeNameToPatch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotExecuteMethodNameToFind() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotExecuteMethodNameToFind");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotExecuteMethodNameToFind(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotExecuteMethodNameToFind");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotUsePlatformSDKLinkers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotUsePlatformSDKLinkers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotUsePlatformSDKLinkers(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotUsePlatformSDKLinkers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotOnlyStaticMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotOnlyStaticMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotOnlyStaticMethods(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotOnlyStaticMethods");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionMethodPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionMethodPrefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionMethodPrefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionMethodPrefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotNoNativeToolchain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotNoNativeToolchain");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotNoNativeToolchain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotNoNativeToolchain");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotEmitLlvmObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotEmitLlvmObjects");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotEmitLlvmObjects(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotEmitLlvmObjects");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotKeyFolder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotKeyFolder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotKeyFolder(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotKeyFolder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotDecodeFolder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotDecodeFolder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotDecodeFolder(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotDecodeFolder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionVerbose() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionVerbose");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionVerbose(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionVerbose");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionValidateExternalToolChain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionValidateExternalToolChain");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionValidateExternalToolChain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionValidateExternalToolChain");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionCompilerThreads() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionCompilerThreads");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionCompilerThreads(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionCompilerThreads");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionChunkSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionChunkSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionChunkSize(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionChunkSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionPrintLogOnMissingPInvokeCallbackAttribute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionPrintLogOnMissingPInvokeCallbackAttribute");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionPrintLogOnMissingPInvokeCallbackAttribute(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionPrintLogOnMissingPInvokeCallbackAttribute");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionOutputMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionOutputMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionOutputMode(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionOutputMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAlwaysCreateOutput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAlwaysCreateOutput");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAlwaysCreateOutput(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAlwaysCreateOutput");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionAotPdbSearchPaths() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionAotPdbSearchPaths");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionAotPdbSearchPaths(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionAotPdbSearchPaths");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T OptionSafetyChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionSafetyChecks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_OptionSafetyChecks(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OptionSafetyChecks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandShutdown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandShutdown");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandShutdown(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandShutdown");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandCancel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandCancel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandCancel(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandCancel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandEnableCompiler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandEnableCompiler");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandEnableCompiler(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandEnableCompiler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandDisableCompiler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandDisableCompiler");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandDisableCompiler(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandDisableCompiler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandTriggerRecompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandTriggerRecompilation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandTriggerRecompilation(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandTriggerRecompilation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandEagerCompileMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandEagerCompileMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandEagerCompileMethods(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandEagerCompileMethods");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandWaitUntilCompilationFinished() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandWaitUntilCompilationFinished");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandWaitUntilCompilationFinished(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandWaitUntilCompilationFinished");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandClearEagerCompilationQueues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandClearEagerCompilationQueues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandClearEagerCompilationQueues(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandClearEagerCompilationQueues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandCancelEagerCompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandCancelEagerCompilation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandCancelEagerCompilation(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandCancelEagerCompilation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandReset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandReset");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandReset(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandReset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandDomainReload() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandDomainReload");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandDomainReload(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandDomainReload");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandUpdateAssemblyFolders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandUpdateAssemblyFolders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandUpdateAssemblyFolders(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandUpdateAssemblyFolders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandVersionNotification() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandVersionNotification");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandVersionNotification(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandVersionNotification");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandSetProgressCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandSetProgressCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandSetProgressCallback(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandSetProgressCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandRequestClearJitCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandRequestClearJitCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandRequestClearJitCache(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandRequestClearJitCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandSetProfileCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandSetProfileCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandSetProfileCallbacks(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandSetProfileCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandUnloadBurstNatives() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandUnloadBurstNatives");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandUnloadBurstNatives(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandUnloadBurstNatives");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandIsNativeApiAvailable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandIsNativeApiAvailable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandIsNativeApiAvailable(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandIsNativeApiAvailable");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandILPPCompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandILPPCompilation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandILPPCompilation(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandILPPCompilation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CompilerCommandIsArmTestEnv() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompilerCommandIsArmTestEnv");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CompilerCommandIsArmTestEnv(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CompilerCommandIsArmTestEnv");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ForceDisableBurstCompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForceDisableBurstCompilation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ForceDisableBurstCompilation(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ForceDisableBurstCompilation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ForceBurstCompilationSynchronously() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForceBurstCompilationSynchronously");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ForceBurstCompilationSynchronously(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ForceBurstCompilationSynchronously");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsSecondaryUnityProcess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsSecondaryUnityProcess");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsSecondaryUnityProcess(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsSecondaryUnityProcess");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableBurstCompilation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableBurstCompilation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableBurstCompilation(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableBurstCompilation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableBurstCompileSynchronously() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableBurstCompileSynchronously");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableBurstCompileSynchronously(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableBurstCompileSynchronously");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableBurstSafetyChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableBurstSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableBurstSafetyChecks(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableBurstSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableBurstTimings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableBurstTimings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableBurstTimings(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableBurstTimings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableBurstDebug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableBurstDebug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableBurstDebug(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableBurstDebug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _forceEnableBurstSafetyChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_forceEnableBurstSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__forceEnableBurstSafetyChecks(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_forceEnableBurstSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsGlobal$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsGlobal$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsGlobal$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsGlobal$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $OptionsChanged$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OptionsChanged$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_$OptionsChanged$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OptionsChanged$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGlobal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGlobal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableBurstCompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableBurstCompilation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableBurstCompilation(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableBurstCompilation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableBurstCompileSynchronously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableBurstCompileSynchronously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableBurstCompileSynchronously(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableBurstCompileSynchronously", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableBurstSafetyChecks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableBurstSafetyChecks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableBurstSafetyChecks(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableBurstSafetyChecks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ForceEnableBurstSafetyChecks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ForceEnableBurstSafetyChecks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ForceEnableBurstSafetyChecks(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ForceEnableBurstSafetyChecks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableBurstDebug() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableBurstDebug", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableBurstDebug(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableBurstDebug", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DisableOptimizations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableOptimizations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DisableOptimizations(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableOptimizations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableFastMath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableFastMath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableFastMath(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableFastMath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableBurstTimings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableBurstTimings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableBurstTimings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableBurstTimings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RequiresSynchronousCompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresSynchronousCompilation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OptionsChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OptionsChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OptionsChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OptionsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Unity.Burst.BurstCompilerOptions */
			template <typename T = Unity::Burst::BurstCompilerOptions*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetAttribute(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject** attribute, bool isForEagerCompilation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAttribute", 3);
				return __bnm__method__(member, attribute, isForEagerCompilation);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetAttribute_1(BNM::IL2CPP::Il2CppObject* assembly, BNM::IL2CPP::Il2CppObject** attribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetAttribute", 2);
				return __bnm__method__(assembly, attribute);
			}
			/* @brief Orig Type: Unity.Burst.BurstCompileAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBurstCompileAttribute(BNM::IL2CPP::Il2CppObject* memberInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBurstCompileAttribute", 1);
				return __bnm__method__(memberInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasBurstCompileAttribute(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasBurstCompileAttribute", 1);
				return __bnm__method__(member);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MergeAttributes(BNM::IL2CPP::Il2CppObject* memberAttribute, BNM::IL2CPP::Il2CppObject* assemblyAttribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeAttributes", 2);
				return __bnm__method__(memberAttribute, assemblyAttribute);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetOptions(BNM::IL2CPP::Il2CppObject* member, bool isJit, BNM::IL2CPP::Il2CppObject** flagsOut, bool isForEagerCompilation, bool isForILPostProcessing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetOptions", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](member, isJit, flagsOut, isForEagerCompilation, isForILPostProcessing);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetOptions(bool isJit, BNM::IL2CPP::Il2CppObject* attr, bool isForEagerCompilation, bool isForILPostProcessing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOptions", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isJit, attr, isForEagerCompilation, isForILPostProcessing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddOption(BNM::IL2CPP::Il2CppObject* builder, BNM::Structures::Mono::String* option) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOption", 2);
				return __bnm__method__(builder, option);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetOption(BNM::Structures::Mono::String* optionName, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOption", 2);
				return __bnm__method__(optionName, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOptionsChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionsChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MaybeTriggerRecompilation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybeTriggerRecompilation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MaybePreventChangingOption() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybePreventChangingOption", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckIsSecondaryUnityProcess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsSecondaryUnityProcess", 0);
				return __bnm__method__();
			}
			
		};
	}
}
