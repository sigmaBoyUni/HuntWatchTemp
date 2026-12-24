#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRRenderModels : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRRenderModels", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRRenderModels */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRRenderModels */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
			template <typename T = int> T LoadRenderModel_Async(BNM::Structures::Mono::String* pchRenderModelName, BNM::IL2CPP::Il2CppObject* ppRenderModel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRenderModel_Async", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, ppRenderModel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FreeRenderModel(BNM::Types::nuint pRenderModel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeRenderModel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pRenderModel);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
			template <typename T = int> T LoadTexture_Async(int textureId, BNM::IL2CPP::Il2CppObject* ppTexture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadTexture_Async", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, ppTexture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FreeTexture(BNM::Types::nuint pTexture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeTexture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTexture);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
			template <typename T = int> T LoadTextureD3D11_Async(int textureId, BNM::Types::nuint pD3D11Device, BNM::IL2CPP::Il2CppObject* ppD3D11Texture2D) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadTextureD3D11_Async", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, pD3D11Device, ppD3D11Texture2D);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
			template <typename T = int> T LoadIntoTextureD3D11_Async(int textureId, BNM::Types::nuint pDstTexture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadIntoTextureD3D11_Async", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, pDstTexture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FreeTextureD3D11(BNM::Types::nuint pD3D11Texture2D) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeTextureD3D11", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pD3D11Texture2D);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetRenderModelName(BNM::Types::uint unRenderModelIndex, BNM::IL2CPP::Il2CppObject* pchRenderModelName, BNM::Types::uint unRenderModelNameLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unRenderModelIndex, pchRenderModelName, unRenderModelNameLen);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetRenderModelCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetComponentCount(BNM::Structures::Mono::String* pchRenderModelName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetComponentName(BNM::Structures::Mono::String* pchRenderModelName, BNM::Types::uint unComponentIndex, BNM::IL2CPP::Il2CppObject* pchComponentName, BNM::Types::uint unComponentNameLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentName", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, unComponentIndex, pchComponentName, unComponentNameLen);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetComponentButtonMask(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentButtonMask", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetComponentRenderModelName(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::IL2CPP::Il2CppObject* pchComponentRenderModelName, BNM::Types::uint unComponentRenderModelNameLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentRenderModelName", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, pchComponentRenderModelName, unComponentRenderModelNameLen);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetComponentStateForDevicePath(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::Types::ulong devicePath, BNM::IL2CPP::Il2CppObject* pState, BNM::IL2CPP::Il2CppObject* pComponentState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentStateForDevicePath", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, devicePath, pState, pComponentState);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetComponentState(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::IL2CPP::Il2CppObject* pControllerState, BNM::IL2CPP::Il2CppObject* pState, BNM::IL2CPP::Il2CppObject* pComponentState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetComponentState", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, pControllerState, pState, pComponentState);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RenderModelHasComponent(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderModelHasComponent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetRenderModelThumbnailURL(BNM::Structures::Mono::String* pchRenderModelName, BNM::IL2CPP::Il2CppObject* pchThumbnailURL, BNM::Types::uint unThumbnailURLLen, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelThumbnailURL", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchThumbnailURL, unThumbnailURLLen, peError);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetRenderModelOriginalPath(BNM::Structures::Mono::String* pchRenderModelName, BNM::IL2CPP::Il2CppObject* pchOriginalPath, BNM::Types::uint unOriginalPathLen, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelOriginalPath", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchOriginalPath, unOriginalPathLen, peError);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetRenderModelErrorNameFromEnum(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			
		};
	}
}
