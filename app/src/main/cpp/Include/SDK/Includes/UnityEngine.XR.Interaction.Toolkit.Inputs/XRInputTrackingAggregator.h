#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class XRInputTrackingAggregator

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "XRInputTrackingAggregator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
						template <typename T = void* /*GENERICTYPE*/> static T s_XRInputDevices() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_XRInputDevices");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
						static void set_s_XRInputDevices(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_XRInputDevices");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHMDStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHMDStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEyeGazeStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeGazeStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeftControllerStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeftControllerStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRightControllerStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRightControllerStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeftTrackedHandStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeftTrackedHandStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRightTrackedHandStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRightTrackedHandStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeftMetaAimHandStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeftMetaAimHandStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRightMetaAimHandStatus() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRightMetaAimHandStatus", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetDeviceWithExactCharacteristics(BNM::Types::uint desiredCharacteristics, BNM::IL2CPP::Il2CppObject** inputDevice) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDeviceWithExactCharacteristics", 2);
							return __bnm__method__(desiredCharacteristics, inputDevice);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackingStatus(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingStatus", 1);
							return __bnm__method__(device);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.TrackingStatus */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackingStatus_1(BNM::IL2CPP::Il2CppObject* device) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingStatus", 1);
							return __bnm__method__(device);
						}
						
					};
				}
			}
		}
	}
}
