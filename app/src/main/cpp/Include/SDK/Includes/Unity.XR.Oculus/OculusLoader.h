#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class OculusLoader : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "OculusLoader", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRDisplaySubsystemDescriptor> */
				template <typename T = void* /*GENERICTYPE*/> static T s_DisplaySubsystemDescriptors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DisplaySubsystemDescriptors");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRDisplaySubsystemDescriptor> */
				static void set_s_DisplaySubsystemDescriptors(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DisplaySubsystemDescriptors");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRInputSubsystemDescriptor> */
				template <typename T = void* /*GENERICTYPE*/> static T s_InputSubsystemDescriptors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InputSubsystemDescriptors");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.XRInputSubsystemDescriptor> */
				static void set_s_InputSubsystemDescriptors(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InputSubsystemDescriptors");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Unity.XR.Oculus.OculusLoader/DeviceSupportedResult */
				template <typename T = int> static T IsDeviceSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDeviceSupported", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.XR.XRDisplaySubsystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_displaySubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displaySubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.XR.XRInputSubsystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_inputSubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputSubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Deinitialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deinitialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RuntimeLoadOVRPlugin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RuntimeLoadOVRPlugin", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckUnityVersionCompatibility() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckUnityVersionCompatibility", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
