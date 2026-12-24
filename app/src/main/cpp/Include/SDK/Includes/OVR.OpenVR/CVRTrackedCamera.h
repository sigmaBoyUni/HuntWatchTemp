#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRTrackedCamera : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRTrackedCamera", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRTrackedCamera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRTrackedCamera */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetCameraErrorNameFromEnum(int eCameraError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eCameraError);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T HasCamera(BNM::Types::uint nDeviceIndex, BNM::IL2CPP::Il2CppObject* pHasCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCamera", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, pHasCamera);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetCameraFrameSize(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* pnFrameBufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraFrameSize", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pnWidth, pnHeight, pnFrameBufferSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetCameraIntrinsics(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pFocalLength, BNM::IL2CPP::Il2CppObject* pCenter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraIntrinsics", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pFocalLength, pCenter);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetCameraProjection(BNM::Types::uint nDeviceIndex, int eFrameType, float flZNear, float flZFar, BNM::IL2CPP::Il2CppObject* pProjection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCameraProjection", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, flZNear, flZFar, pProjection);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T AcquireVideoStreamingService(BNM::Types::uint nDeviceIndex, BNM::IL2CPP::Il2CppObject* pHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireVideoStreamingService", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, pHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T ReleaseVideoStreamingService(BNM::Types::ulong hTrackedCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseVideoStreamingService", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetVideoStreamFrameBuffer(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pFrameBuffer, BNM::Types::uint nFrameBufferSize, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVideoStreamFrameBuffer", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pFrameBuffer, nFrameBufferSize, pFrameHeader, nFrameHeaderSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetVideoStreamTextureSize(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVideoStreamTextureSize", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pTextureBounds, pnWidth, pnHeight);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetVideoStreamTextureD3D11(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVideoStreamTextureD3D11", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pD3D11DeviceOrResource, ppD3D11ShaderResourceView, pFrameHeader, nFrameHeaderSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T GetVideoStreamTextureGL(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::IL2CPP::Il2CppObject* pglTextureId, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVideoStreamTextureGL", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pglTextureId, pFrameHeader, nFrameHeaderSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
			template <typename T = int> T ReleaseVideoStreamTextureGL(BNM::Types::ulong hTrackedCamera, BNM::Types::uint glTextureId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseVideoStreamTextureGL", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, glTextureId);
			}
			
		};
	}
}
