#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class OpenVR : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "OpenVR", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_nDriverNone() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nDriverNone");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_nDriverNone(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_nDriverNone");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxDriverDebugResponseSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxDriverDebugResponseSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxDriverDebugResponseSize(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxDriverDebugResponseSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unTrackedDeviceIndex_Hmd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndex_Hmd");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unTrackedDeviceIndex_Hmd(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndex_Hmd");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxTrackedDeviceCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxTrackedDeviceCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxTrackedDeviceCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxTrackedDeviceCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unTrackedDeviceIndexOther() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndexOther");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unTrackedDeviceIndexOther(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndexOther");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unTrackedDeviceIndexInvalid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndexInvalid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unTrackedDeviceIndexInvalid(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unTrackedDeviceIndexInvalid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidPropertyContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidPropertyContainer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidPropertyContainer(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidPropertyContainer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unInvalidPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unInvalidPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unInvalidPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unInvalidPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidDriverHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidDriverHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidDriverHandle(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidDriverHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unFloatPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unFloatPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unFloatPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unFloatPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unInt32PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unInt32PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unInt32PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unInt32PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unUint64PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unUint64PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unUint64PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unUint64PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unBoolPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unBoolPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unBoolPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unBoolPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unStringPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unStringPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unStringPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unStringPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHmdMatrix34PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHmdMatrix34PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHmdMatrix34PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHmdMatrix34PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHmdMatrix44PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHmdMatrix44PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHmdMatrix44PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHmdMatrix44PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHmdVector3PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHmdVector3PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHmdVector3PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHmdVector3PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHmdVector4PropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHmdVector4PropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHmdVector4PropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHmdVector4PropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHiddenAreaPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHiddenAreaPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHiddenAreaPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHiddenAreaPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unPathHandleInfoTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unPathHandleInfoTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unPathHandleInfoTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unPathHandleInfoTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unActionPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unActionPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unActionPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unActionPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unInputValuePropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unInputValuePropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unInputValuePropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unInputValuePropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unWildcardPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unWildcardPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unWildcardPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unWildcardPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unHapticVibrationPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unHapticVibrationPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unHapticVibrationPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unHapticVibrationPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unSkeletonPropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unSkeletonPropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unSkeletonPropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unSkeletonPropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unSpatialAnchorPosePropertyTag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unSpatialAnchorPosePropertyTag");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unSpatialAnchorPosePropertyTag(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unSpatialAnchorPosePropertyTag");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unOpenVRInternalReserved_Start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unOpenVRInternalReserved_Start");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unOpenVRInternalReserved_Start(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unOpenVRInternalReserved_Start");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unOpenVRInternalReserved_End() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unOpenVRInternalReserved_End");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unOpenVRInternalReserved_End(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unOpenVRInternalReserved_End");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxPropertyStringSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxPropertyStringSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxPropertyStringSize(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxPropertyStringSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidActionHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidActionHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidActionHandle(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidActionHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidActionSetHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidActionSetHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidActionSetHandle(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidActionSetHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidInputValueHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidInputValueHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidInputValueHandle(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidInputValueHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unControllerStateAxisCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unControllerStateAxisCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unControllerStateAxisCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unControllerStateAxisCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulOverlayHandleInvalid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulOverlayHandleInvalid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulOverlayHandleInvalid(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulOverlayHandleInvalid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unScreenshotHandleInvalid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unScreenshotHandleInvalid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unScreenshotHandleInvalid(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unScreenshotHandleInvalid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRSystem_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRSystem_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRSystem_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRSystem_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRExtendedDisplay_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRExtendedDisplay_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRExtendedDisplay_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRExtendedDisplay_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRTrackedCamera_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRTrackedCamera_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRTrackedCamera_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRTrackedCamera_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxApplicationKeyLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxApplicationKeyLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxApplicationKeyLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxApplicationKeyLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_MimeType_HomeApp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_MimeType_HomeApp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_MimeType_HomeApp(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_MimeType_HomeApp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_MimeType_GameTheater() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_MimeType_GameTheater");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_MimeType_GameTheater(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_MimeType_GameTheater");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRApplications_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRApplications_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRApplications_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRApplications_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRChaperone_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRChaperone_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRChaperone_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRChaperone_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRChaperoneSetup_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRChaperoneSetup_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRChaperoneSetup_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRChaperoneSetup_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRCompositor_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRCompositor_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRCompositor_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRCompositor_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unVROverlayMaxKeyLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unVROverlayMaxKeyLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unVROverlayMaxKeyLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unVROverlayMaxKeyLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unVROverlayMaxNameLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unVROverlayMaxNameLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unVROverlayMaxNameLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unVROverlayMaxNameLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxOverlayCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxOverlayCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxOverlayCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxOverlayCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxOverlayIntersectionMaskPrimitivesCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxOverlayIntersectionMaskPrimitivesCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxOverlayIntersectionMaskPrimitivesCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxOverlayIntersectionMaskPrimitivesCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVROverlay_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVROverlay_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVROverlay_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVROverlay_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Controller_Component_GDC2015() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_GDC2015");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Controller_Component_GDC2015(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_GDC2015");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Controller_Component_Base() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Base");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Controller_Component_Base(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Base");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Controller_Component_Tip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Tip");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Controller_Component_Tip(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Tip");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Controller_Component_HandGrip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_HandGrip");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Controller_Component_HandGrip(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_HandGrip");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Controller_Component_Status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Status");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Controller_Component_Status(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Controller_Component_Status");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRRenderModels_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRRenderModels_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRRenderModels_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRRenderModels_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unNotificationTextMaxSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unNotificationTextMaxSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unNotificationTextMaxSize(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unNotificationTextMaxSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRNotifications_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRNotifications_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRNotifications_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRNotifications_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxSettingsKeyLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxSettingsKeyLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxSettingsKeyLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxSettingsKeyLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRSettings_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRSettings_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRSettings_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRSettings_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_RequireHmd_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RequireHmd_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_RequireHmd_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RequireHmd_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ForcedDriverKey_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForcedDriverKey_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ForcedDriverKey_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForcedDriverKey_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ForcedHmdKey_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForcedHmdKey_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ForcedHmdKey_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForcedHmdKey_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DisplayDebug_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebug_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DisplayDebug_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebug_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DebugProcessPipe_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugProcessPipe_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DebugProcessPipe_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugProcessPipe_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DisplayDebugX_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebugX_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DisplayDebugX_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebugX_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DisplayDebugY_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebugY_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DisplayDebugY_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DisplayDebugY_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_SendSystemButtonToAllApps_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SendSystemButtonToAllApps_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_SendSystemButtonToAllApps_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SendSystemButtonToAllApps_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_LogLevel_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_LogLevel_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_LogLevel_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_LogLevel_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_IPD_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_IPD_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_IPD_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_IPD_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_Background_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_Background_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_Background_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_Background_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_BackgroundUseDomeProjection_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundUseDomeProjection_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_BackgroundUseDomeProjection_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundUseDomeProjection_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_BackgroundCameraHeight_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundCameraHeight_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_BackgroundCameraHeight_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundCameraHeight_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_BackgroundDomeRadius_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundDomeRadius_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_BackgroundDomeRadius_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BackgroundDomeRadius_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_GridColor_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_GridColor_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_GridColor_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_GridColor_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_PlayAreaColor_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_PlayAreaColor_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_PlayAreaColor_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_PlayAreaColor_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ShowStage_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ShowStage_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ShowStage_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ShowStage_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ActivateMultipleDrivers_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ActivateMultipleDrivers_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ActivateMultipleDrivers_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ActivateMultipleDrivers_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DirectMode_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectMode_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DirectMode_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectMode_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DirectModeEdidVid_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectModeEdidVid_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DirectModeEdidVid_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectModeEdidVid_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DirectModeEdidPid_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectModeEdidPid_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DirectModeEdidPid_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DirectModeEdidPid_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_UsingSpeakers_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_UsingSpeakers_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_UsingSpeakers_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_UsingSpeakers_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_SpeakersForwardYawOffsetDegrees_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SpeakersForwardYawOffsetDegrees_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_SpeakersForwardYawOffsetDegrees_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SpeakersForwardYawOffsetDegrees_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_BaseStationPowerManagement_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BaseStationPowerManagement_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_BaseStationPowerManagement_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_BaseStationPowerManagement_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_NeverKillProcesses_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_NeverKillProcesses_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_NeverKillProcesses_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_NeverKillProcesses_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_SupersampleScale_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SupersampleScale_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_SupersampleScale_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SupersampleScale_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_AllowAsyncReprojection_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowAsyncReprojection_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_AllowAsyncReprojection_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowAsyncReprojection_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_AllowReprojection_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowReprojection_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_AllowReprojection_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowReprojection_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ForceReprojection_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceReprojection_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ForceReprojection_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceReprojection_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ForceFadeOnBadTracking_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceFadeOnBadTracking_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ForceFadeOnBadTracking_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceFadeOnBadTracking_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DefaultMirrorView_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DefaultMirrorView_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DefaultMirrorView_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DefaultMirrorView_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ShowMirrorView_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ShowMirrorView_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ShowMirrorView_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ShowMirrorView_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_MirrorViewGeometry_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_MirrorViewGeometry_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_MirrorViewGeometry_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_MirrorViewGeometry_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_StartMonitorFromAppLaunch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartMonitorFromAppLaunch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_StartMonitorFromAppLaunch(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartMonitorFromAppLaunch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_StartCompositorFromAppLaunch_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartCompositorFromAppLaunch_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_StartCompositorFromAppLaunch_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartCompositorFromAppLaunch_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_StartDashboardFromAppLaunch_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartDashboardFromAppLaunch_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_StartDashboardFromAppLaunch_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartDashboardFromAppLaunch_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_StartOverlayAppsFromDashboard_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartOverlayAppsFromDashboard_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_StartOverlayAppsFromDashboard_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_StartOverlayAppsFromDashboard_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_EnableHomeApp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_EnableHomeApp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_EnableHomeApp(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_EnableHomeApp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_CycleBackgroundImageTimeSec_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_CycleBackgroundImageTimeSec_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_CycleBackgroundImageTimeSec_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_CycleBackgroundImageTimeSec_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_RetailDemo_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RetailDemo_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_RetailDemo_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RetailDemo_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_IpdOffset_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_IpdOffset_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_IpdOffset_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_IpdOffset_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_AllowSupersampleFiltering_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowSupersampleFiltering_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_AllowSupersampleFiltering_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowSupersampleFiltering_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_SupersampleManualOverride_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SupersampleManualOverride_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_SupersampleManualOverride_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_SupersampleManualOverride_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_EnableLinuxVulkanAsync_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_EnableLinuxVulkanAsync_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_EnableLinuxVulkanAsync_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_EnableLinuxVulkanAsync_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_AllowDisplayLockedMode_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowDisplayLockedMode_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_AllowDisplayLockedMode_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_AllowDisplayLockedMode_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_HaveStartedTutorialForNativeChaperoneDriver_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_HaveStartedTutorialForNativeChaperoneDriver_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_HaveStartedTutorialForNativeChaperoneDriver_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_HaveStartedTutorialForNativeChaperoneDriver_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_ForceWindows32bitVRMonitor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceWindows32bitVRMonitor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_ForceWindows32bitVRMonitor(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_ForceWindows32bitVRMonitor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DebugInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugInput");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DebugInput(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugInput");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_LegacyInputRebinding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_LegacyInputRebinding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_LegacyInputRebinding(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_LegacyInputRebinding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_DebugInputBinding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugInputBinding");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_DebugInputBinding(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_DebugInputBinding");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_InputBindingUIBlock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_InputBindingUIBlock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_InputBindingUIBlock(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_InputBindingUIBlock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_SteamVR_RenderCameraMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RenderCameraMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_SteamVR_RenderCameraMode(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_SteamVR_RenderCameraMode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_DisableIMU_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisableIMU_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_DisableIMU_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisableIMU_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_DisableIMUExceptHMD_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisableIMUExceptHMD_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_DisableIMUExceptHMD_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisableIMUExceptHMD_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_UseDisambiguation_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_UseDisambiguation_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_UseDisambiguation_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_UseDisambiguation_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_DisambiguationDebug_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisambiguationDebug_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_DisambiguationDebug_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DisambiguationDebug_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_PrimaryBasestation_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_PrimaryBasestation_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_PrimaryBasestation_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_PrimaryBasestation_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_DBHistory_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DBHistory_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_DBHistory_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_DBHistory_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_EnableBluetooth_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_EnableBluetooth_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_EnableBluetooth_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_EnableBluetooth_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Lighthouse_PowerManagedBaseStations_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_PowerManagedBaseStations_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Lighthouse_PowerManagedBaseStations_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Lighthouse_PowerManagedBaseStations_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_SerialNumber_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_SerialNumber_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_SerialNumber_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_SerialNumber_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_ModelNumber_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_ModelNumber_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_ModelNumber_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_ModelNumber_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_WindowX_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowX_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_WindowX_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowX_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_WindowY_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowY_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_WindowY_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowY_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_WindowWidth_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowWidth_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_WindowWidth_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowWidth_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_WindowHeight_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowHeight_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_WindowHeight_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_WindowHeight_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_RenderWidth_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_RenderWidth_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_RenderWidth_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_RenderWidth_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_RenderHeight_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_RenderHeight_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_RenderHeight_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_RenderHeight_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_SecondsFromVsyncToPhotons_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_SecondsFromVsyncToPhotons_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_SecondsFromVsyncToPhotons_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_SecondsFromVsyncToPhotons_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Null_DisplayFrequency_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Null_DisplayFrequency_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Null_DisplayFrequency_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Null_DisplayFrequency_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_UserInterface_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_UserInterface_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_UserInterface_StatusAlwaysOnTop_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_StatusAlwaysOnTop_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_UserInterface_StatusAlwaysOnTop_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_StatusAlwaysOnTop_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_UserInterface_MinimizeToTray_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_MinimizeToTray_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_UserInterface_MinimizeToTray_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_MinimizeToTray_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_UserInterface_Screenshots_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_Screenshots_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_UserInterface_Screenshots_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_Screenshots_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_UserInterface_ScreenshotType_Int() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_ScreenshotType_Int");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_UserInterface_ScreenshotType_Int(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_UserInterface_ScreenshotType_Int");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Notifications_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Notifications_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Notifications_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Notifications_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Notifications_DoNotDisturb_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Notifications_DoNotDisturb_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Notifications_DoNotDisturb_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Notifications_DoNotDisturb_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_TutorialCompletions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_TutorialCompletions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_TutorialCompletions(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_TutorialCompletions");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_ScaleX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_ScaleX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_ScaleX(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_ScaleX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_ScaleY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_ScaleY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_ScaleY(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_ScaleY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_OffsetLeftX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetLeftX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_OffsetLeftX(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetLeftX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_OffsetRightX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetRightX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_OffsetRightX(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetRightX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_OffsetY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_OffsetY(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_OffsetY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Keyboard_Smoothing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_Smoothing");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Keyboard_Smoothing(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Keyboard_Smoothing");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_HeuristicActive_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_HeuristicActive_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_HeuristicActive_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_HeuristicActive_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_NotifyInHMD_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_NotifyInHMD_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_NotifyInHMD_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_NotifyInHMD_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_NotifyOnlyOnce_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_NotifyOnlyOnce_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_NotifyOnlyOnce_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_NotifyOnlyOnce_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_AllowTimingStore_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_AllowTimingStore_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_AllowTimingStore_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_AllowTimingStore_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_SaveTimingsOnExit_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_SaveTimingsOnExit_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_SaveTimingsOnExit_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_SaveTimingsOnExit_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_TestData_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_TestData_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_TestData_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_TestData_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Perf_LinuxGPUProfiling_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Perf_LinuxGPUProfiling_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Perf_LinuxGPUProfiling_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Perf_LinuxGPUProfiling_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_Style_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_Style_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_Style_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_Style_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_GroundPerimeterOn_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_GroundPerimeterOn_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_GroundPerimeterOn_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_GroundPerimeterOn_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_CenterMarkerOn_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_CenterMarkerOn_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_CenterMarkerOn_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_CenterMarkerOn_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_PlaySpaceOn_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_PlaySpaceOn_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_PlaySpaceOn_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_PlaySpaceOn_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_FadeDistance_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_FadeDistance_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_FadeDistance_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_FadeDistance_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_ColorGammaR_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaR_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_ColorGammaR_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaR_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_ColorGammaG_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaG_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_ColorGammaG_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaG_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_ColorGammaB_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaB_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_ColorGammaB_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaB_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_CollisionBounds_ColorGammaA_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaA_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_CollisionBounds_ColorGammaA_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_CollisionBounds_ColorGammaA_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_EnableCamera_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCamera_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_EnableCamera_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCamera_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_EnableCameraInDashboard_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraInDashboard_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_EnableCameraInDashboard_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraInDashboard_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_EnableCameraForCollisionBounds_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraForCollisionBounds_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_EnableCameraForCollisionBounds_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraForCollisionBounds_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_EnableCameraForRoomView_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraForRoomView_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_EnableCameraForRoomView_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_EnableCameraForRoomView_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_BoundsColorGammaR_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaR_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_BoundsColorGammaR_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaR_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_BoundsColorGammaG_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaG_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_BoundsColorGammaG_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaG_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_BoundsColorGammaB_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaB_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_BoundsColorGammaB_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaB_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_BoundsColorGammaA_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaA_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_BoundsColorGammaA_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsColorGammaA_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_BoundsStrength_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsStrength_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_BoundsStrength_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_BoundsStrength_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Camera_RoomViewMode_Int32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Camera_RoomViewMode_Int32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Camera_RoomViewMode_Int32(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Camera_RoomViewMode_Int32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_OnPlaybackDevice_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnPlaybackDevice_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_OnPlaybackDevice_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnPlaybackDevice_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_OnRecordDevice_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnRecordDevice_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_OnRecordDevice_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnRecordDevice_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_OnPlaybackMirrorDevice_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnPlaybackMirrorDevice_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_OnPlaybackMirrorDevice_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_OnPlaybackMirrorDevice_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_OffPlaybackDevice_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_OffPlaybackDevice_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_OffPlaybackDevice_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_OffPlaybackDevice_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_OffRecordDevice_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_OffRecordDevice_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_OffRecordDevice_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_OffRecordDevice_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_audio_VIVEHDMIGain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_audio_VIVEHDMIGain");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_audio_VIVEHDMIGain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_audio_VIVEHDMIGain");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_PowerOffOnExit_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_PowerOffOnExit_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_PowerOffOnExit_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_PowerOffOnExit_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_TurnOffScreensTimeout_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_TurnOffScreensTimeout_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_TurnOffScreensTimeout_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_TurnOffScreensTimeout_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_TurnOffControllersTimeout_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_TurnOffControllersTimeout_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_TurnOffControllersTimeout_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_TurnOffControllersTimeout_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_ReturnToWatchdogTimeout_Float() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_ReturnToWatchdogTimeout_Float");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_ReturnToWatchdogTimeout_Float(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_ReturnToWatchdogTimeout_Float");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_AutoLaunchSteamVROnButtonPress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_AutoLaunchSteamVROnButtonPress");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_AutoLaunchSteamVROnButtonPress(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_AutoLaunchSteamVROnButtonPress");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Power_PauseCompositorOnStandby_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Power_PauseCompositorOnStandby_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Power_PauseCompositorOnStandby_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Power_PauseCompositorOnStandby_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_EnableDashboard_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableDashboard_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_EnableDashboard_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableDashboard_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_ArcadeMode_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_ArcadeMode_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_ArcadeMode_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_ArcadeMode_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_EnableWebUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_EnableWebUI(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_EnableWebUIDevTools() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUIDevTools");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_EnableWebUIDevTools(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUIDevTools");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Dashboard_EnableWebUIDashboardReplacement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUIDashboardReplacement");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Dashboard_EnableWebUIDashboardReplacement(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Dashboard_EnableWebUIDashboardReplacement");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_modelskin_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_modelskin_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_modelskin_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_modelskin_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Driver_Enable_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Driver_Enable_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Driver_Enable_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Driver_Enable_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_WebInterface_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_WebInterface_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_WebInterface_WebEnable_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_WebEnable_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_WebInterface_WebEnable_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_WebEnable_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_WebInterface_WebPort_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_WebPort_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_WebInterface_WebPort_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_WebInterface_WebPort_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_TrackingOverride_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_TrackingOverride_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_TrackingOverride_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_TrackingOverride_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_App_BindingAutosaveURLSuffix_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_App_BindingAutosaveURLSuffix_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_App_BindingAutosaveURLSuffix_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_App_BindingAutosaveURLSuffix_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_App_BindingCurrentURLSuffix_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_App_BindingCurrentURLSuffix_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_App_BindingCurrentURLSuffix_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_App_BindingCurrentURLSuffix_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_App_NeedToUpdateAutosaveSuffix_Bool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_App_NeedToUpdateAutosaveSuffix_Bool");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_App_NeedToUpdateAutosaveSuffix_Bool(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_App_NeedToUpdateAutosaveSuffix_Bool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_App_ActionManifestURL_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_App_ActionManifestURL_String");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_App_ActionManifestURL_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_App_ActionManifestURL_String");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_pch_Trackers_Section() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_pch_Trackers_Section");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_pch_Trackers_Section(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_pch_Trackers_Section");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRScreenshots_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRScreenshots_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRScreenshots_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRScreenshots_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRResources_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRResources_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRResources_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRResources_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRDriverManager_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRDriverManager_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRDriverManager_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRDriverManager_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxActionNameLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxActionNameLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxActionNameLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxActionNameLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxActionSetNameLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxActionSetNameLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxActionSetNameLength(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxActionSetNameLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_unMaxActionOriginCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxActionOriginCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_unMaxActionOriginCount(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_unMaxActionOriginCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRInput_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRInput_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRInput_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRInput_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T k_ulInvalidIOBufferHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidIOBufferHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_k_ulInvalidIOBufferHandle(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulInvalidIOBufferHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRIOBuffer_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRIOBuffer_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRIOBuffer_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRIOBuffer_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T k_ulInvalidSpatialAnchorHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulInvalidSpatialAnchorHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_k_ulInvalidSpatialAnchorHandle(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("k_ulInvalidSpatialAnchorHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IVRSpatialAnchors_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVRSpatialAnchors_Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IVRSpatialAnchors_Version(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IVRSpatialAnchors_Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T $VRToken$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$VRToken$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			static void set_$VRToken$(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("$VRToken$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FnTable_Prefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable_Prefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_FnTable_Prefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FnTable_Prefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVR.OpenVR.OpenVR/COpenVRContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _OpenVRInternal_ModuleContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpenVRInternal_ModuleContext");
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.OpenVR/COpenVRContext */
			static void set__OpenVRInternal_ModuleContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpenVRInternal_ModuleContext");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T InitInternal(int peError, int eApplicationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitInternal", 2);
				return __bnm__method__(peError, eApplicationType);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T InitInternal2(int peError, int eApplicationType, BNM::Structures::Mono::String* pchStartupInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitInternal2", 3);
				return __bnm__method__(peError, eApplicationType, pchStartupInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ShutdownInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShutdownInternal", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHmdPresent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHmdPresent", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRuntimeInstalled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRuntimeInstalled", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetStringForHmdError(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringForHmdError", 1);
				return __bnm__method__(error);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetGenericInterface(BNM::Structures::Mono::String* pchInterfaceVersion, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericInterface", 2);
				return __bnm__method__(pchInterfaceVersion, peError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInterfaceVersionValid(BNM::Structures::Mono::String* pchInterfaceVersion) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInterfaceVersionValid", 1);
				return __bnm__method__(pchInterfaceVersion);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetInitToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInitToken", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T get_VRToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VRToken", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_VRToken(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VRToken", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: OVR.OpenVR.OpenVR/COpenVRContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_OpenVRInternal_ModuleContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OpenVRInternal_ModuleContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_System() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_System", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRChaperone */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Chaperone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Chaperone", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRChaperoneSetup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ChaperoneSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChaperoneSetup", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRCompositor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Compositor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Compositor", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVROverlay */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Overlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Overlay", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRRenderModels */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_RenderModels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderModels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRExtendedDisplay */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ExtendedDisplay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtendedDisplay", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Settings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRApplications */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Applications() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Applications", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRScreenshots */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Screenshots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Screenshots", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRTrackedCamera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TrackedCamera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackedCamera", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Input() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Input", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRSpatialAnchors */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_SpatialAnchors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpatialAnchors", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: OVR.OpenVR.CVRSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Init(int peError, int eApplicationType, BNM::Structures::Mono::String* pchStartupInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__(peError, eApplicationType, pchStartupInfo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Shutdown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
				return __bnm__method__();
			}
			
		};
	}
}
