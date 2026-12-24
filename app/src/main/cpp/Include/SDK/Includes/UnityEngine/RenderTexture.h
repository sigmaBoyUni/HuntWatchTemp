#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RenderTexture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RenderTexture", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_width() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::get_width");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_width(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_width");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_height() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::get_height");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_height(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_height");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dimension(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_dimension");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> T get_graphicsFormat() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::get_graphicsFormat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_graphicsFormat(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_graphicsFormat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.RenderTextureFormat */
		template <typename T = int> T get_format() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_format", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_depthStencilFormat(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_depthStencilFormat");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_autoGenerateMips() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::get_autoGenerateMips");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_autoGenerateMips(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::RenderTexture::set_autoGenerateMips");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_antiAliasing() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::get_antiAliasing");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_antiAliasing(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::set_antiAliasing");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetActive() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::RenderTexture::GetActive");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetActive(UnityEngine::RenderTexture* rt) {
			static auto __bnm__method__ = (T(*)(UnityEngine::RenderTexture*))BNM::GetExternMethod("UnityEngine::RenderTexture::SetActive");
			return (T)__bnm__method__(rt);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T get_active() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_active(UnityEngine::RenderTexture* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_active", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.RenderBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetColorBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColorBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RenderBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDepthBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDepthBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMipMapCount(int count) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::RenderTexture::SetMipMapCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, count);
		}
		/* @brief Orig Type: UnityEngine.RenderBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_colorBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RenderBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_depthBuffer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_depthBuffer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DiscardContents(bool discardColor, bool discardDepth) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, bool))BNM::GetExternMethod("UnityEngine::RenderTexture::DiscardContents");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, discardColor, discardDepth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DiscardContents_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DiscardContents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Create() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::Create");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::Release");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsCreated() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::IsCreated");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSRGBReadWrite(bool srgb) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::RenderTexture::SetSRGBReadWrite");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, srgb);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::RenderTexture* rt) {
			static auto __bnm__method__ = (T(*)(UnityEngine::RenderTexture*))BNM::GetExternMethod("UnityEngine::RenderTexture::Internal_Create");
			return (T)__bnm__method__(rt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetRenderTextureDescriptor(BNM::IL2CPP::Il2CppObject* desc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRenderTextureDescriptor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desc);
		}
		/* @brief Orig Type: UnityEngine.RenderTextureDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDescriptor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescriptor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporary_Internal(BNM::IL2CPP::Il2CppObject* desc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTemporary_Internal", 1);
			return __bnm__method__(desc);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReleaseTemporary(UnityEngine::RenderTexture* temp) {
			static auto __bnm__method__ = (T(*)(UnityEngine::RenderTexture*))BNM::GetExternMethod("UnityEngine::RenderTexture::ReleaseTemporary");
			return (T)__bnm__method__(temp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(int width, int height, int depth, int format, int readWrite, int mipCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, depth, format, readWrite, mipCount);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> static T GetDepthStencilFormatLegacy(int depthBits, int colorFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDepthStencilFormatLegacy", 2);
			return __bnm__method__(depthBits, colorFormat);
		}
		/* @brief Orig Type: UnityEngine.RenderTextureDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_descriptor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_descriptor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateRenderTextureDesc(BNM::IL2CPP::Il2CppObject* desc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateRenderTextureDesc", 1);
			return __bnm__method__(desc);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> static T GetCompatibleFormat(int renderTextureFormat, int readWrite) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompatibleFormat", 2);
			return __bnm__method__(renderTextureFormat, readWrite);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporary(BNM::IL2CPP::Il2CppObject* desc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTemporary", 1);
			return __bnm__method__(desc);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporaryImpl(int width, int height, int depthBuffer, int colorFormat, int antiAliasing, int memorylessMode, int vrUsage, bool useDynamicScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTemporaryImpl", 8);
			return __bnm__method__(width, height, depthBuffer, colorFormat, antiAliasing, memorylessMode, vrUsage, useDynamicScale);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporary_1(int width, int height, int depthBuffer, int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTemporary", 4);
			return __bnm__method__(width, height, depthBuffer, format);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporary_2(int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTemporary", 2);
			return __bnm__method__(width, height);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetColorBuffer_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RenderTexture::GetColorBuffer_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetDepthBuffer_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RenderTexture::GetDepthBuffer_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetRenderTextureDescriptor_Injected(BNM::IL2CPP::Il2CppObject* desc) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::SetRenderTextureDescriptor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, desc);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetDescriptor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RenderTexture::GetDescriptor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = UnityEngine::RenderTexture*> static T GetTemporary_Internal_Injected(BNM::IL2CPP::Il2CppObject* desc) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RenderTexture::GetTemporary_Internal_Injected");
			return (T)__bnm__method__(desc);
		}
		
	};
}
