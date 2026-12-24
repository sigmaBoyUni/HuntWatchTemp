#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVROverlay : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVROverlay", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVROverlay */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVROverlay */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T FindOverlay(BNM::Structures::Mono::String* pchOverlayKey, BNM::IL2CPP::Il2CppObject* pOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOverlay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T CreateOverlay(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayName, BNM::IL2CPP::Il2CppObject* pOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOverlay", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayName, pOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T DestroyOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetHighQualityOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHighQualityOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetHighQualityOverlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHighQualityOverlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetOverlayKey(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayKey", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchValue, unBufferSize, pError);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetOverlayName(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayName", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchValue, unBufferSize, pError);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayName(BNM::Types::ulong ulOverlayHandle, BNM::Structures::Mono::String* pchName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchName);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayImageData(BNM::Types::ulong ulOverlayHandle, BNM::Types::nuint pvBuffer, BNM::Types::uint unBufferSize, BNM::IL2CPP::Il2CppObject* punWidth, BNM::IL2CPP::Il2CppObject* punHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayImageData", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvBuffer, unBufferSize, punWidth, punHeight);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetOverlayErrorNameFromEnum(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayRenderingPid(BNM::Types::ulong ulOverlayHandle, BNM::Types::uint unPID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayRenderingPid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, unPID);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetOverlayRenderingPid(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayRenderingPid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayFlag(BNM::Types::ulong ulOverlayHandle, int eOverlayFlag, bool bEnabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayFlag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eOverlayFlag, bEnabled);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayFlag(BNM::Types::ulong ulOverlayHandle, int eOverlayFlag, BNM::IL2CPP::Il2CppObject* pbEnabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayFlag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eOverlayFlag, pbEnabled);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayColor(BNM::Types::ulong ulOverlayHandle, float fRed, float fGreen, float fBlue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayColor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, fRed, fGreen, fBlue);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayColor(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfRed, BNM::IL2CPP::Il2CppObject* pfGreen, BNM::IL2CPP::Il2CppObject* pfBlue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayColor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfRed, pfGreen, pfBlue);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayAlpha(BNM::Types::ulong ulOverlayHandle, float fAlpha) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayAlpha", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, fAlpha);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayAlpha(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfAlpha) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayAlpha", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfAlpha);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTexelAspect(BNM::Types::ulong ulOverlayHandle, float fTexelAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTexelAspect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, fTexelAspect);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTexelAspect(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfTexelAspect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTexelAspect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfTexelAspect);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlaySortOrder(BNM::Types::ulong ulOverlayHandle, BNM::Types::uint unSortOrder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlaySortOrder", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, unSortOrder);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlaySortOrder(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* punSortOrder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlaySortOrder", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, punSortOrder);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayWidthInMeters(BNM::Types::ulong ulOverlayHandle, float fWidthInMeters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayWidthInMeters", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, fWidthInMeters);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayWidthInMeters(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfWidthInMeters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayWidthInMeters", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfWidthInMeters);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayAutoCurveDistanceRangeInMeters(BNM::Types::ulong ulOverlayHandle, float fMinDistanceInMeters, float fMaxDistanceInMeters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayAutoCurveDistanceRangeInMeters", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, fMinDistanceInMeters, fMaxDistanceInMeters);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayAutoCurveDistanceRangeInMeters(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfMinDistanceInMeters, BNM::IL2CPP::Il2CppObject* pfMaxDistanceInMeters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayAutoCurveDistanceRangeInMeters", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfMinDistanceInMeters, pfMaxDistanceInMeters);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTextureColorSpace(BNM::Types::ulong ulOverlayHandle, int eTextureColorSpace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTextureColorSpace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eTextureColorSpace);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTextureColorSpace(BNM::Types::ulong ulOverlayHandle, int peTextureColorSpace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTextureColorSpace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTextureColorSpace);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTextureBounds(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pOverlayTextureBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTextureBounds", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pOverlayTextureBounds);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTextureBounds(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pOverlayTextureBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTextureBounds", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pOverlayTextureBounds);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetOverlayRenderModel(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize, BNM::IL2CPP::Il2CppObject* pColor, int pError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayRenderModel", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchValue, unBufferSize, pColor, pError);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayRenderModel(BNM::Types::ulong ulOverlayHandle, BNM::Structures::Mono::String* pchRenderModel, BNM::IL2CPP::Il2CppObject* pColor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayRenderModel", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchRenderModel, pColor);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTransformType(BNM::Types::ulong ulOverlayHandle, int peTransformType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTransformType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTransformType);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTransformAbsolute(BNM::Types::ulong ulOverlayHandle, int eTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTransformAbsolute", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eTrackingOrigin, pmatTrackingOriginToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTransformAbsolute(BNM::Types::ulong ulOverlayHandle, int peTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTransformAbsolute", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTrackingOrigin, pmatTrackingOriginToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTransformTrackedDeviceRelative(BNM::Types::ulong ulOverlayHandle, BNM::Types::uint unTrackedDevice, BNM::IL2CPP::Il2CppObject* pmatTrackedDeviceToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTransformTrackedDeviceRelative", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, unTrackedDevice, pmatTrackedDeviceToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTransformTrackedDeviceRelative(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* punTrackedDevice, BNM::IL2CPP::Il2CppObject* pmatTrackedDeviceToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTransformTrackedDeviceRelative", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, punTrackedDevice, pmatTrackedDeviceToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTransformTrackedDeviceComponent(BNM::Types::ulong ulOverlayHandle, BNM::Types::uint unDeviceIndex, BNM::Structures::Mono::String* pchComponentName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTransformTrackedDeviceComponent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, unDeviceIndex, pchComponentName);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTransformTrackedDeviceComponent(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* punDeviceIndex, BNM::IL2CPP::Il2CppObject* pchComponentName, BNM::Types::uint unComponentNameSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTransformTrackedDeviceComponent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, punDeviceIndex, pchComponentName, unComponentNameSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTransformOverlayRelative(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* ulOverlayHandleParent, BNM::IL2CPP::Il2CppObject* pmatParentOverlayToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTransformOverlayRelative", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, ulOverlayHandleParent, pmatParentOverlayToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTransformOverlayRelative(BNM::Types::ulong ulOverlayHandle, BNM::Types::ulong ulOverlayHandleParent, BNM::IL2CPP::Il2CppObject* pmatParentOverlayToOverlayTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTransformOverlayRelative", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, ulOverlayHandleParent, pmatParentOverlayToOverlayTransform);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T ShowOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T HideOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsOverlayVisible(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOverlayVisible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetTransformForOverlayCoordinates(BNM::Types::ulong ulOverlayHandle, int eTrackingOrigin, BNM::IL2CPP::Il2CppObject* coordinatesInOverlay, BNM::IL2CPP::Il2CppObject* pmatTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformForOverlayCoordinates", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eTrackingOrigin, coordinatesInOverlay, pmatTransform);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PollNextOverlayEvent(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pEvent, BNM::Types::uint uncbVREvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PollNextOverlayEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pEvent, uncbVREvent);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayInputMethod(BNM::Types::ulong ulOverlayHandle, int peInputMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayInputMethod", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peInputMethod);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayInputMethod(BNM::Types::ulong ulOverlayHandle, int eInputMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayInputMethod", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eInputMethod);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayMouseScale(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pvecMouseScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayMouseScale", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvecMouseScale);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayMouseScale(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pvecMouseScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayMouseScale", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvecMouseScale);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeOverlayIntersection(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pParams, BNM::IL2CPP::Il2CppObject* pResults) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeOverlayIntersection", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pParams, pResults);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsHoverTargetOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoverTargetOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetGamepadFocusOverlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGamepadFocusOverlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetGamepadFocusOverlay(BNM::Types::ulong ulNewFocusOverlay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGamepadFocusOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulNewFocusOverlay);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayNeighbor(int eDirection, BNM::Types::ulong ulFrom, BNM::Types::ulong ulTo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayNeighbor", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eDirection, ulFrom, ulTo);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T MoveGamepadFocusToNeighbor(int eDirection, BNM::Types::ulong ulFrom) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGamepadFocusToNeighbor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eDirection, ulFrom);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayDualAnalogTransform(BNM::Types::ulong ulOverlay, int eWhich, BNM::Types::nuint vCenter, float fRadius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayDualAnalogTransform", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlay, eWhich, vCenter, fRadius);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayDualAnalogTransform(BNM::Types::ulong ulOverlay, int eWhich, BNM::IL2CPP::Il2CppObject* pvCenter, BNM::IL2CPP::Il2CppObject* pfRadius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayDualAnalogTransform", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlay, eWhich, pvCenter, pfRadius);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayTexture(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pTexture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayTexture", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pTexture);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T ClearOverlayTexture(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearOverlayTexture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayRaw(BNM::Types::ulong ulOverlayHandle, BNM::Types::nuint pvBuffer, BNM::Types::uint unWidth, BNM::Types::uint unHeight, BNM::Types::uint unDepth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayRaw", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvBuffer, unWidth, unHeight, unDepth);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayFromFile(BNM::Types::ulong ulOverlayHandle, BNM::Structures::Mono::String* pchFilePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayFromFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pchFilePath);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTexture(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pNativeTextureHandle, BNM::Types::nuint pNativeTextureRef, BNM::IL2CPP::Il2CppObject* pWidth, BNM::IL2CPP::Il2CppObject* pHeight, BNM::IL2CPP::Il2CppObject* pNativeFormat, int pAPIType, int pColorSpace, BNM::IL2CPP::Il2CppObject* pTextureBounds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTexture", 9);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pNativeTextureHandle, pNativeTextureRef, pWidth, pHeight, pNativeFormat, pAPIType, pColorSpace, pTextureBounds);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T ReleaseNativeOverlayHandle(BNM::Types::ulong ulOverlayHandle, BNM::Types::nuint pNativeTextureHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseNativeOverlayHandle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pNativeTextureHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayTextureSize(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pWidth, BNM::IL2CPP::Il2CppObject* pHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayTextureSize", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pWidth, pHeight);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T CreateDashboardOverlay(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayFriendlyName, BNM::IL2CPP::Il2CppObject* pMainHandle, BNM::IL2CPP::Il2CppObject* pThumbnailHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDashboardOverlay", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayFriendlyName, pMainHandle, pThumbnailHandle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDashboardVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDashboardVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsActiveDashboardOverlay(BNM::Types::ulong ulOverlayHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActiveDashboardOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetDashboardOverlaySceneProcess(BNM::Types::ulong ulOverlayHandle, BNM::Types::uint unProcessId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDashboardOverlaySceneProcess", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, unProcessId);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetDashboardOverlaySceneProcess(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* punProcessId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDashboardOverlaySceneProcess", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, punProcessId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ShowDashboard(BNM::Structures::Mono::String* pchOverlayToShow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowDashboard", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayToShow);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetPrimaryDashboardDevice() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrimaryDashboardDevice", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T ShowKeyboard(int eInputMode, int eLineInputMode, BNM::Structures::Mono::String* pchDescription, BNM::Types::uint unCharMax, BNM::Structures::Mono::String* pchExistingText, bool bUseMinimalMode, BNM::Types::ulong uUserValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowKeyboard", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText, bUseMinimalMode, uUserValue);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T ShowKeyboardForOverlay(BNM::Types::ulong ulOverlayHandle, int eInputMode, int eLineInputMode, BNM::Structures::Mono::String* pchDescription, BNM::Types::uint unCharMax, BNM::Structures::Mono::String* pchExistingText, bool bUseMinimalMode, BNM::Types::ulong uUserValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowKeyboardForOverlay", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText, bUseMinimalMode, uUserValue);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetKeyboardText(BNM::IL2CPP::Il2CppObject* pchText, BNM::Types::uint cchText) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyboardText", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchText, cchText);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HideKeyboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideKeyboard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetKeyboardTransformAbsolute(int eTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToKeyboardTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyboardTransformAbsolute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackingOrigin, pmatTrackingOriginToKeyboardTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetKeyboardPositionForOverlay(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* avoidRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyboardPositionForOverlay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, avoidRect);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T SetOverlayIntersectionMask(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pMaskPrimitives, BNM::Types::uint unNumMaskPrimitives, BNM::Types::uint unPrimitiveSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlayIntersectionMask", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pMaskPrimitives, unNumMaskPrimitives, unPrimitiveSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
			template <typename T = int> T GetOverlayFlags(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayFlags", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pFlags);
			}
			/* @brief Orig Type: OVR.OpenVR.VRMessageOverlayResponse */
			template <typename T = int> T ShowMessageOverlay(BNM::Structures::Mono::String* pchText, BNM::Structures::Mono::String* pchCaption, BNM::Structures::Mono::String* pchButton0Text, BNM::Structures::Mono::String* pchButton1Text, BNM::Structures::Mono::String* pchButton2Text, BNM::Structures::Mono::String* pchButton3Text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowMessageOverlay", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchText, pchCaption, pchButton0Text, pchButton1Text, pchButton2Text, pchButton3Text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseMessageOverlay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseMessageOverlay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
