#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRSystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRSystem", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRSystem */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetRecommendedRenderTargetSize(BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRecommendedRenderTargetSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnWidth, pnHeight);
			}
			/* @brief Orig Type: OVR.OpenVR.HmdMatrix44_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProjectionMatrix(int eEye, float fNearZ, float fFarZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProjectionMatrix", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, fNearZ, fFarZ);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetProjectionRaw(int eEye, BNM::IL2CPP::Il2CppObject* pfLeft, BNM::IL2CPP::Il2CppObject* pfRight, BNM::IL2CPP::Il2CppObject* pfTop, BNM::IL2CPP::Il2CppObject* pfBottom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProjectionRaw", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pfLeft, pfRight, pfTop, pfBottom);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeDistortion(int eEye, float fU, float fV, BNM::IL2CPP::Il2CppObject* pDistortionCoordinates) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDistortion", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, fU, fV, pDistortionCoordinates);
			}
			/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEyeToHeadTransform(int eEye) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeToHeadTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetTimeSinceLastVsync(BNM::IL2CPP::Il2CppObject* pfSecondsSinceLastVsync, BNM::IL2CPP::Il2CppObject* pulFrameCounter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeSinceLastVsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfSecondsSinceLastVsync, pulFrameCounter);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetD3D9AdapterIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetD3D9AdapterIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetDXGIOutputInfo(BNM::IL2CPP::Il2CppObject* pnAdapterIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDXGIOutputInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnAdapterIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetOutputDevice(BNM::IL2CPP::Il2CppObject* pnDevice, int textureType, BNM::Types::nuint pInstance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutputDevice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnDevice, textureType, pInstance);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDisplayOnDesktop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDisplayOnDesktop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetDisplayVisibility(bool bIsVisibleOnDesktop) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDisplayVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bIsVisibleOnDesktop);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetDeviceToAbsoluteTrackingPose(int eOrigin, float fPredictedSecondsToPhotonsFromNow, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTrackedDevicePoseArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceToAbsoluteTrackingPose", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, fPredictedSecondsToPhotonsFromNow, pTrackedDevicePoseArray);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetSeatedZeroPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetSeatedZeroPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSeatedZeroPoseToStandingAbsoluteTrackingPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSeatedZeroPoseToStandingAbsoluteTrackingPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRawZeroPoseToStandingAbsoluteTrackingPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawZeroPoseToStandingAbsoluteTrackingPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetSortedTrackedDeviceIndicesOfClass(int eTrackedDeviceClass, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* punTrackedDeviceIndexArray, BNM::Types::uint unRelativeToTrackedDeviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSortedTrackedDeviceIndicesOfClass", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackedDeviceClass, punTrackedDeviceIndexArray, unRelativeToTrackedDeviceIndex);
			}
			/* @brief Orig Type: OVR.OpenVR.EDeviceActivityLevel */
			template <typename T = int> T GetTrackedDeviceActivityLevel(BNM::Types::uint unDeviceId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackedDeviceActivityLevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyTransform(BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* pTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTransform", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputPose, pTrackedDevicePose, pTransform);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetTrackedDeviceIndexForControllerRole(int unDeviceType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackedDeviceIndexForControllerRole", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceType);
			}
			/* @brief Orig Type: OVR.OpenVR.ETrackedControllerRole */
			template <typename T = int> T GetControllerRoleForTrackedDeviceIndex(BNM::Types::uint unDeviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerRoleForTrackedDeviceIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex);
			}
			/* @brief Orig Type: OVR.OpenVR.ETrackedDeviceClass */
			template <typename T = int> T GetTrackedDeviceClass(BNM::Types::uint unDeviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackedDeviceClass", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsTrackedDeviceConnected(BNM::Types::uint unDeviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTrackedDeviceConnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetBoolTrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoolTrackedDeviceProperty", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFloatTrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloatTrackedDeviceProperty", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetInt32TrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32TrackedDeviceProperty", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetUint64TrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUint64TrackedDeviceProperty", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
			}
			/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMatrix34TrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMatrix34TrackedDeviceProperty", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetArrayTrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, BNM::Types::uint propType, BNM::Types::nuint pBuffer, BNM::Types::uint unBufferSize, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayTrackedDeviceProperty", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, propType, pBuffer, unBufferSize, pError);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetStringTrackedDeviceProperty(BNM::Types::uint unDeviceIndex, int prop, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringTrackedDeviceProperty", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pchValue, unBufferSize, pError);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPropErrorNameFromEnum(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PollNextEvent(BNM::IL2CPP::Il2CppObject* pEvent, BNM::Types::uint uncbVREvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PollNextEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pEvent, uncbVREvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PollNextEventWithPose(int eOrigin, BNM::IL2CPP::Il2CppObject* pEvent, BNM::Types::uint uncbVREvent, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PollNextEventWithPose", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, pEvent, uncbVREvent, pTrackedDevicePose);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetEventTypeNameFromEnum(int eType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventTypeNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eType);
			}
			/* @brief Orig Type: OVR.OpenVR.HiddenAreaMesh_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHiddenAreaMesh(int eEye, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHiddenAreaMesh", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetControllerState(BNM::Types::uint unControllerDeviceIndex, BNM::IL2CPP::Il2CppObject* pControllerState, BNM::Types::uint unControllerStateSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unControllerDeviceIndex, pControllerState, unControllerStateSize);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetControllerStateWithPose(int eOrigin, BNM::Types::uint unControllerDeviceIndex, BNM::IL2CPP::Il2CppObject* pControllerState, BNM::Types::uint unControllerStateSize, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerStateWithPose", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, unControllerDeviceIndex, pControllerState, unControllerStateSize, pTrackedDevicePose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TriggerHapticPulse(BNM::Types::uint unControllerDeviceIndex, BNM::Types::uint unAxisId, BNM::Types::ushort usDurationMicroSec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerHapticPulse", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unControllerDeviceIndex, unAxisId, usDurationMicroSec);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetButtonIdNameFromEnum(int eButtonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetButtonIdNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eButtonId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetControllerAxisTypeNameFromEnum(int eAxisType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerAxisTypeNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eAxisType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsInputAvailable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInputAvailable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSteamVRDrawingControllers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSteamVRDrawingControllers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldApplicationPause() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldApplicationPause", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldApplicationReduceRenderingWork() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldApplicationReduceRenderingWork", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T DriverDebugRequest(BNM::Types::uint unDeviceIndex, BNM::Structures::Mono::String* pchRequest, BNM::IL2CPP::Il2CppObject* pchResponseBuffer, BNM::Types::uint unResponseBufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DriverDebugRequest", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pchRequest, pchResponseBuffer, unResponseBufferSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRFirmwareError */
			template <typename T = int> T PerformFirmwareUpdate(BNM::Types::uint unDeviceIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformFirmwareUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AcknowledgeQuit_Exiting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcknowledgeQuit_Exiting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AcknowledgeQuit_UserPrompt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcknowledgeQuit_UserPrompt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
