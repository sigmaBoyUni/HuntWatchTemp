#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			class GraphicsFormatUtility : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Rendering", "GraphicsFormatUtility", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tableNoStencil() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tableNoStencil");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat[] */
				static void set_tableNoStencil(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tableNoStencil");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tableStencil() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tableStencil");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat[] */
				static void set_tableStencil(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tableStencil");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetFormat(BNM::IL2CPP::Il2CppObject* texture) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetFormat");
					return (T)__bnm__method__(texture);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetGraphicsFormat(int format, bool isSRGB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicsFormat", 2);
					return __bnm__method__(format, isSRGB);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetGraphicsFormat_Native_TextureFormat(int format, bool isSRGB) {
					static auto __bnm__method__ = (T(*)(int, bool))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetGraphicsFormat_Native_TextureFormat");
					return (T)__bnm__method__(format, isSRGB);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetGraphicsFormat_1(int format, bool isSRGB) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicsFormat", 2);
					return __bnm__method__(format, isSRGB);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetGraphicsFormat_Native_RenderTextureFormat(int format, bool isSRGB) {
					static auto __bnm__method__ = (T(*)(int, bool))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetGraphicsFormat_Native_RenderTextureFormat");
					return (T)__bnm__method__(format, isSRGB);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetGraphicsFormat_2(int format, int readWrite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphicsFormat", 2);
					return __bnm__method__(format, readWrite);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetDepthStencilFormatFromBitsLegacy_Native(int minimumDepthBits) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetDepthStencilFormatFromBitsLegacy_Native");
					return (T)__bnm__method__(minimumDepthBits);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetDepthStencilFormat(int minimumDepthBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDepthStencilFormat", 1);
					return __bnm__method__(minimumDepthBits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetDepthBits(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetDepthBits");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
				template <typename T = int> static T GetDepthStencilFormat_1(int minimumDepthBits, int minimumStencilBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDepthStencilFormat", 2);
					return __bnm__method__(minimumDepthBits, minimumStencilBits);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSRGBFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::IsSRGBFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: UnityEngine.RenderTextureFormat */
				template <typename T = int> static T GetRenderTextureFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::GetRenderTextureFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCompressedTextureFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::IsCompressedTextureFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanDecompressFormat(int format, bool wholeImage) {
					static auto __bnm__method__ = (T(*)(int, bool))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::CanDecompressFormat");
					return (T)__bnm__method__(format, wholeImage);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanDecompressFormat_1(int format) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDecompressFormat", 1);
					return __bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDepthFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::IsDepthFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsStencilFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::IsStencilFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsPVRTCFormat(int format) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Experimental.Rendering::GraphicsFormatUtility::IsPVRTCFormat");
					return (T)__bnm__method__(format);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCrunchFormat(int format) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCrunchFormat", 1);
					return __bnm__method__(format);
				}
				
			};
		}
	}
}
