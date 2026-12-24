#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class SupportedRenderingFeatures : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "SupportedRenderingFeatures", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures */
			template <typename T = UnityEngine::Rendering::SupportedRenderingFeatures*> static T s_Active() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Active");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures */
			static void set_s_Active(UnityEngine::Rendering::SupportedRenderingFeatures* value) {
				static BNM::Field<UnityEngine::Rendering::SupportedRenderingFeatures*> __bnm__field__ = StaticClass().GetField("s_Active");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/ReflectionProbeModes */
			template <typename T = int> T $reflectionProbeModes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reflectionProbeModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/ReflectionProbeModes */
			void set_$reflectionProbeModes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$reflectionProbeModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			template <typename T = int> T $defaultMixedLightingModes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$defaultMixedLightingModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			void set_$defaultMixedLightingModes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$defaultMixedLightingModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			template <typename T = int> T $mixedLightingModes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$mixedLightingModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			void set_$mixedLightingModes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$mixedLightingModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.LightmapBakeType */
			template <typename T = int> T $lightmapBakeTypes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lightmapBakeTypes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.LightmapBakeType */
			void set_$lightmapBakeTypes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$lightmapBakeTypes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.LightmapsMode */
			template <typename T = int> T $lightmapsModes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lightmapsModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.LightmapsMode */
			void set_$lightmapsModes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$lightmapsModes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $enlightenLightmapper$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$enlightenLightmapper$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$enlightenLightmapper$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$enlightenLightmapper$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $enlighten$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$enlighten$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$enlighten$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$enlighten$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $lightProbeProxyVolumes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lightProbeProxyVolumes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$lightProbeProxyVolumes$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$lightProbeProxyVolumes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $motionVectors$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$motionVectors$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$motionVectors$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$motionVectors$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $receiveShadows$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$receiveShadows$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$receiveShadows$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$receiveShadows$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $reflectionProbes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reflectionProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$reflectionProbes$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$reflectionProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $reflectionProbesBlendDistance$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reflectionProbesBlendDistance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$reflectionProbesBlendDistance$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$reflectionProbesBlendDistance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $rendererPriority$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rendererPriority$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$rendererPriority$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$rendererPriority$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $rendersUIOverlay$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rendersUIOverlay$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$rendersUIOverlay$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$rendersUIOverlay$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesEnvironmentLighting$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesEnvironmentLighting$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesEnvironmentLighting$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesEnvironmentLighting$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesFog$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesFog$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesFog$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesFog$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesRealtimeReflectionProbes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesRealtimeReflectionProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesRealtimeReflectionProbes$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesRealtimeReflectionProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesOtherLightingSettings$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesOtherLightingSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesOtherLightingSettings$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesOtherLightingSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $editableMaterialRenderQueue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$editableMaterialRenderQueue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$editableMaterialRenderQueue$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$editableMaterialRenderQueue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesLODBias$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesLODBias$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesLODBias$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesLODBias$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesMaximumLODLevel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesMaximumLODLevel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesMaximumLODLevel$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesMaximumLODLevel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $rendererProbes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rendererProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$rendererProbes$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$rendererProbes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $particleSystemInstancing$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$particleSystemInstancing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$particleSystemInstancing$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$particleSystemInstancing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $autoAmbientProbeBaking$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$autoAmbientProbeBaking$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$autoAmbientProbeBaking$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$autoAmbientProbeBaking$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $autoDefaultReflectionProbeBaking$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$autoDefaultReflectionProbeBaking$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$autoDefaultReflectionProbeBaking$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$autoDefaultReflectionProbeBaking$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $overridesShadowmask$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overridesShadowmask$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$overridesShadowmask$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$overridesShadowmask$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $overrideShadowmaskMessage$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overrideShadowmaskMessage$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$overrideShadowmaskMessage$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$overrideShadowmaskMessage$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures */
			template <typename T = UnityEngine::Rendering::SupportedRenderingFeatures*> static T get_active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_active(UnityEngine::Rendering::SupportedRenderingFeatures* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_active", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			template <typename T = int> T get_defaultMixedLightingModes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultMixedLightingModes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rendering.SupportedRenderingFeatures/LightmapMixedBakeModes */
			template <typename T = int> T get_mixedLightingModes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mixedLightingModes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.LightmapBakeType */
			template <typename T = int> T get_lightmapBakeTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lightmapBakeTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.LightmapsMode */
			template <typename T = int> T get_lightmapsModes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lightmapsModes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enlightenLightmapper() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enlightenLightmapper", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enlighten() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enlighten", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_rendersUIOverlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rendersUIOverlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_autoAmbientProbeBaking() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoAmbientProbeBaking", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_autoDefaultReflectionProbeBaking() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoDefaultReflectionProbeBaking", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FallbackMixedLightingModeByRef(BNM::Types::nuint fallbackModePtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FallbackMixedLightingModeByRef", 1);
				return __bnm__method__(fallbackModePtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsMixedLightingModeSupported(int mixedMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMixedLightingModeSupported", 1);
				return __bnm__method__(mixedMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsMixedLightingModeSupportedByRef(int mixedMode, BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMixedLightingModeSupportedByRef", 2);
				return __bnm__method__(mixedMode, isSupportedPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLightmapBakeTypeSupported(int bakeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLightmapBakeTypeSupported", 1);
				return __bnm__method__(bakeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsLightmapBakeTypeSupportedByRef(int bakeType, BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLightmapBakeTypeSupportedByRef", 2);
				return __bnm__method__(bakeType, isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsLightmapsModeSupportedByRef(int mode, BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLightmapsModeSupportedByRef", 2);
				return __bnm__method__(mode, isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsLightmapperSupportedByRef(int lightmapper, BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLightmapperSupportedByRef", 2);
				return __bnm__method__(lightmapper, isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsUIOverlayRenderedBySRP(BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUIOverlayRenderedBySRP", 1);
				return __bnm__method__(isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsAutoAmbientProbeBakingSupported(BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAutoAmbientProbeBakingSupported", 1);
				return __bnm__method__(isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsAutoDefaultReflectionProbeBakingSupported(BNM::Types::nuint isSupportedPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAutoDefaultReflectionProbeBakingSupported", 1);
				return __bnm__method__(isSupportedPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FallbackLightmapperByRef(BNM::Types::nuint lightmapperPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FallbackLightmapperByRef", 1);
				return __bnm__method__(lightmapperPtr);
			}
			
		};
	}
}
