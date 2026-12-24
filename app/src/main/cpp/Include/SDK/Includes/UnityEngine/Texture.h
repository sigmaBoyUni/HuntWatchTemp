#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Texture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Texture", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GenerateAllMips() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenerateAllMips");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GenerateAllMips(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GenerateAllMips");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_mipmapCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::get_mipmapCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> T get_graphicsFormat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsFormat", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetDataWidth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::GetDataWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetDataHeight() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::GetDataHeight");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_width() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_width", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_width(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_width", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_height(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dimension(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dimension", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.TextureWrapMode */
		template <typename T = int> T get_wrapMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::get_wrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_wrapMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Texture::set_wrapMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.FilterMode */
		template <typename T = int> T get_filterMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::get_filterMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_filterMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Texture::set_filterMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_anisoLevel() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::get_anisoLevel");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_anisoLevel(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Texture::set_anisoLevel");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_texelSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_texelSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetNativeTexturePtr() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::GetNativeTexturePtr");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Internal_GetActiveTextureColorSpace() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture::Internal_GetActiveTextureColorSpace");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.ColorSpace */
		template <typename T = int> T get_activeTextureColorSpace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeTextureColorSpace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T GetPixelDataSize(int mipLevel, int element) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Texture::GetPixelDataSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, mipLevel, element);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T GetPixelDataOffset(int mipLevel, int element) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Texture::GetPixelDataOffset");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, mipLevel, element);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat(int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat_1(int format, int usage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, usage);
		}
		/* @brief Orig Type: UnityEngine.UnityException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateNonReadableException(UnityEngine::Texture* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNonReadableException", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
		}
		/* @brief Orig Type: UnityEngine.UnityException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateNativeArrayLengthOverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNativeArrayLengthOverflowException", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_texelSize_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Texture::get_texelSize_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
