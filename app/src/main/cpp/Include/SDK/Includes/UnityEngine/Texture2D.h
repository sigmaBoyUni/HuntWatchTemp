#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Texture2D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Texture2D", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T streamingMipmapsPriorityMin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("streamingMipmapsPriorityMin");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_streamingMipmapsPriorityMin(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("streamingMipmapsPriorityMin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T streamingMipmapsPriorityMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("streamingMipmapsPriorityMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_streamingMipmapsPriorityMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("streamingMipmapsPriorityMax");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.TextureFormat */
		template <typename T = int> T get_format() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture2D::get_format");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = UnityEngine::Texture2D*> static T get_whiteTexture() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Texture2D::get_whiteTexture");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = UnityEngine::Texture2D*> static T get_blackTexture() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Texture2D::get_blackTexture");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_CreateImpl(UnityEngine::Texture2D* mono, int w, int h, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Texture2D*, int, int, int, int, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Texture2D::Internal_CreateImpl");
			return (T)__bnm__method__(mono, w, h, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::Texture2D* mono, int w, int h, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Create", 7);
			return __bnm__method__(mono, w, h, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture2D::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyImpl(bool updateMipmaps, bool makeNoLongerReadable) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, bool))BNM::GetExternMethod("UnityEngine::Texture2D::ApplyImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, updateMipmaps, makeNoLongerReadable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReinitializeImpl(int width, int height) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Texture2D::ReinitializeImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, width, height);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixelImpl(int image, int mip, int x, int y, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixelImpl", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](image, mip, x, y, color);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetPixelBilinearImpl(int image, int mip, float u, float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixelBilinearImpl", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](image, mip, u, v);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReinitializeWithFormatImpl(int width, int height, int format, bool hasMipMap) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, bool))BNM::GetExternMethod("UnityEngine::Texture2D::ReinitializeWithFormatImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, width, height, format, hasMipMap);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadPixelsImpl(BNM::Structures::Unity::Rect source, int destX, int destY, bool recalculateMipMaps) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPixelsImpl", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destX, destY, recalculateMipMaps);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixelsImpl(int x, int y, int w, int h, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pixel, int miplevel, int frame) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int))BNM::GetExternMethod("UnityEngine::Texture2D::SetPixelsImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, x, y, w, h, pixel, miplevel, frame);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LoadRawTextureDataImplArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::Texture2D::LoadRawTextureDataImplArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetPixelDataImplArray(BNM::IL2CPP::Il2CppObject* data, int mipLevel, int elementSize, int dataArraySize, int sourceDataStartIndex) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::Texture2D::SetPixelDataImplArray");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data, mipLevel, elementSize, dataArraySize, sourceDataStartIndex);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetWritableImageData(int frame) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Texture2D::GetWritableImageData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, frame);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T GetRawImageDataSize() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture2D::GetRawImageDataSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAllPixels32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int miplevel) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("UnityEngine::Texture2D::SetAllPixels32");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, colors, miplevel);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels(int x, int y, int blockWidth, int blockHeight, int miplevel) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::Texture2D::GetPixels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, x, y, blockWidth, blockHeight, miplevel);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels_1(int x, int y, int blockWidth, int blockHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixels", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, blockWidth, blockHeight);
		}
		/* @brief Orig Type: UnityEngine.Color32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels32(int miplevel) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Texture2D::GetPixels32");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, miplevel);
		}
		/* @brief Orig Type: UnityEngine.Color32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels32_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixels32", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PackTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textures, int padding, int maximumAtlasSize, bool makeNoLongerReadable) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int, bool))BNM::GetExternMethod("UnityEngine::Texture2D::PackTextures");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, textures, padding, maximumAtlasSize, makeNoLongerReadable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat(int format, int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width, height);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat_1(int format, int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width, height);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = UnityEngine::Texture2D*> static T CreateExternalTexture(int width, int height, int format, bool mipChain, bool linear, BNM::Types::nuint nativeTex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateExternalTexture", 6);
			return __bnm__method__(width, height, format, mipChain, linear, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixel(int x, int y, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixel", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels(int x, int y, int blockWidth, int blockHeight, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int miplevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, blockWidth, blockHeight, colors, miplevel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels_1(int x, int y, int blockWidth, int blockHeight, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, blockWidth, blockHeight, colors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetPixelBilinear(float u, float v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixelBilinear", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](u, v);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadRawTextureData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRawTextureData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixelData(void* data, int mipLevel, int sourceDataStartIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixelData", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, mipLevel, sourceDataStartIndex);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T GetPixelData(int mipLevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixelData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mipLevel);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T GetRawTextureData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawTextureData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(bool updateMipmaps, bool makeNoLongerReadable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMipmaps, makeNoLongerReadable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply_1(bool updateMipmaps) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMipmaps);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Reinitialize(int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reinitialize", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Reinitialize_1(int width, int height, int format, bool hasMipMap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reinitialize", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, format, hasMipMap);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Resize(int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Resize_1(int width, int height, int format, bool hasMipMap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, format, hasMipMap);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadPixels(BNM::Structures::Unity::Rect source, int destX, int destY, bool recalculateMipMaps) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPixels", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destX, destY, recalculateMipMaps);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadPixels_1(BNM::Structures::Unity::Rect source, int destX, int destY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPixels", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, destX, destY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int miplevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels32", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors, miplevel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels32_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels32", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels_2(int miplevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](miplevel);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels_3() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixelImpl_Injected(int image, int mip, int x, int y, BNM::IL2CPP::Il2CppObject* color) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture2D::SetPixelImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, image, mip, x, y, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPixelBilinearImpl_Injected(int image, int mip, float u, float v, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, float, float, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Texture2D::GetPixelBilinearImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, image, mip, u, v, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadPixelsImpl_Injected(BNM::IL2CPP::Il2CppObject* source, int destX, int destY, bool recalculateMipMaps) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, bool))BNM::GetExternMethod("UnityEngine::Texture2D::ReadPixelsImpl_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, source, destX, destY, recalculateMipMaps);
		}
		
	};
}
