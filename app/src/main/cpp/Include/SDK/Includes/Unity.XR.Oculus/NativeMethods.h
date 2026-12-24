#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class NativeMethods

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "NativeMethods", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetColorScale(float x, float y, float z, float w) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorScale", 4);
					return __bnm__method__(x, y, z, w);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetColorOffset(float x, float y, float z, float w) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorOffset", 4);
					return __bnm__method__(x, y, z, w);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetIsSupportedDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsSupportedDevice", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T LoadOVRPlugin(BNM::Structures::Mono::String* ovrpPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadOVRPlugin", 1);
					return __bnm__method__(ovrpPath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UnloadOVRPlugin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadOVRPlugin", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetUserDefinedSettings(BNM::IL2CPP::Il2CppObject* settings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUserDefinedSettings", 1);
					return __bnm__method__(settings);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SetCPULevel(int cpuLevel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCPULevel", 1);
					return __bnm__method__(cpuLevel);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SetGPULevel(int gpuLevel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGPULevel", 1);
					return __bnm__method__(gpuLevel);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetOVRPVersion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* version) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOVRPVersion", 1);
					return __bnm__method__(version);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnablePerfMetrics(bool enable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnablePerfMetrics", 1);
					return __bnm__method__(enable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnableAppMetrics(bool enable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAppMetrics", 1);
					return __bnm__method__(enable);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SetDeveloperModeStrict(bool active) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeveloperModeStrict", 1);
					return __bnm__method__(active);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetHasInputFocus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHasInputFocus", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryConfigured() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryConfigured", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryDimensions(int boundaryType, BNM::IL2CPP::Il2CppObject** dimensions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryDimensions", 2);
					return __bnm__method__(boundaryType, dimensions);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryVisible() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryVisible", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetBoundaryVisible(bool boundaryVisible) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundaryVisible", 1);
					return __bnm__method__(boundaryVisible);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetAppShouldQuit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppShouldQuit", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetDisplayAvailableFrequencies(BNM::Types::nuint ptr, BNM::IL2CPP::Il2CppObject* numFrequencies) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayAvailableFrequencies", 2);
					return __bnm__method__(ptr, numFrequencies);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SetDisplayFrequency(float refreshRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDisplayFrequency", 1);
					return __bnm__method__(refreshRate);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetDisplayFrequency(BNM::IL2CPP::Il2CppObject** refreshRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayFrequency", 1);
					return __bnm__method__(refreshRate);
				}
				/* @brief Orig Type: Unity.XR.Oculus.SystemHeadset */
				template <typename T = int> static T GetSystemHeadsetType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemHeadsetType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetTiledMultiResSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTiledMultiResSupported", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetTiledMultiResLevel(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTiledMultiResLevel", 1);
					return __bnm__method__(level);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTiledMultiResLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTiledMultiResLevel", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetTiledMultiResDynamic(bool isDynamic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTiledMultiResDynamic", 1);
					return __bnm__method__(isDynamic);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetEyeTrackedFoveatedRenderingSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeTrackedFoveatedRenderingSupported", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetEyeTrackedFoveatedRenderingEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeTrackedFoveatedRenderingEnabled", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetEyeTrackedFoveatedRenderingEnabled(bool isEnabled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEyeTrackedFoveatedRenderingEnabled", 1);
					return __bnm__method__(isEnabled);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetShouldRestartSession() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShouldRestartSession", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
