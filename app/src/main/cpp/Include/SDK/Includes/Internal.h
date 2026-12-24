#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Internal

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Internal", BNM::Image("Unity.XR.Oculus.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetColorScale(float x, float y, float z, float w) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("::Internal::SetColorScale");
			return (T)__bnm__method__(x, y, z, w);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetColorOffset(float x, float y, float z, float w) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("::Internal::SetColorOffset");
			return (T)__bnm__method__(x, y, z, w);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsSupportedDevice() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetIsSupportedDevice");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LoadOVRPlugin(BNM::Structures::Mono::String* ovrpPath) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("::Internal::LoadOVRPlugin");
			return (T)__bnm__method__(ovrpPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnloadOVRPlugin() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::UnloadOVRPlugin");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetUserDefinedSettings(BNM::IL2CPP::Il2CppObject* settings) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::Internal::SetUserDefinedSettings");
			return (T)__bnm__method__(settings);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SetCPULevel(int cpuLevel) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::Internal::SetCPULevel");
			return (T)__bnm__method__(cpuLevel);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SetGPULevel(int gpuLevel) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::Internal::SetGPULevel");
			return (T)__bnm__method__(gpuLevel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetOVRPVersion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* version) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("::Internal::GetOVRPVersion");
			return (T)__bnm__method__(version);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnablePerfMetrics(bool enable) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::EnablePerfMetrics");
			return (T)__bnm__method__(enable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnableAppMetrics(bool enable) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::EnableAppMetrics");
			return (T)__bnm__method__(enable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDeveloperModeStrict(bool active) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::SetDeveloperModeStrict");
			return (T)__bnm__method__(active);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAppHasInputFocus() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetAppHasInputFocus");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryConfigured() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetBoundaryConfigured");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryDimensions(int boundaryType, BNM::IL2CPP::Il2CppObject** dimensions) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Internal::GetBoundaryDimensions");
			return (T)__bnm__method__(boundaryType, dimensions);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryVisible() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetBoundaryVisible");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBoundaryVisible(bool boundaryVisible) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::SetBoundaryVisible");
			return (T)__bnm__method__(boundaryVisible);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAppShouldQuit() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetAppShouldQuit");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDisplayAvailableFrequencies(BNM::Types::nuint ptr, BNM::IL2CPP::Il2CppObject* numFrequencies) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::Internal::GetDisplayAvailableFrequencies");
			return (T)__bnm__method__(ptr, numFrequencies);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDisplayFrequency(float refreshRate) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::Internal::SetDisplayFrequency");
			return (T)__bnm__method__(refreshRate);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDisplayFrequency(BNM::IL2CPP::Il2CppObject** refreshRate) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Internal::GetDisplayFrequency");
			return (T)__bnm__method__(refreshRate);
		}
		/* @brief Orig Type: Unity.XR.Oculus.SystemHeadset */
		template <typename T = int> static T GetSystemHeadsetType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetSystemHeadsetType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTiledMultiResSupported() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetTiledMultiResSupported");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetTiledMultiResLevel(int level) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::Internal::SetTiledMultiResLevel");
			return (T)__bnm__method__(level);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetTiledMultiResLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetTiledMultiResLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetTiledMultiResDynamic(bool isDynamic) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::SetTiledMultiResDynamic");
			return (T)__bnm__method__(isDynamic);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEyeTrackedFoveatedRenderingSupported() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetEyeTrackedFoveatedRenderingSupported");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEyeTrackedFoveatedRenderingEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetEyeTrackedFoveatedRenderingEnabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetEyeTrackedFoveatedRenderingEnabled(bool isEnabled) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::Internal::SetEyeTrackedFoveatedRenderingEnabled");
			return (T)__bnm__method__(isEnabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetShouldRestartSession() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Internal::GetShouldRestartSession");
			return (T)__bnm__method__();
		}
		
	};
}
