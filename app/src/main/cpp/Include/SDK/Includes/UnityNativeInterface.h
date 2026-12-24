#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UnityNativeInterface : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnityNativeInterface", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strOSPS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strOSPS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strOSPS(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strOSPS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T context_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_context_(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("context_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T get_context_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_context", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_GetPluginContext_1(BNM::IL2CPP::Il2CppObject** context, BNM::Types::uint clientType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::Types::uint))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_GetPluginContext");
			return (T)__bnm__method__(context, clientType);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_SetPropagationQuality_1(BNM::Types::nuint context, float quality) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, float))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_SetPropagationQuality");
			return (T)__bnm__method__(context, quality);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetPropagationQuality_1(float quality) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropagationQuality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](quality);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_SetPropagationThreadAffinity_1(BNM::Types::nuint context, BNM::Types::ulong cpuMask) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::ulong))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_SetPropagationThreadAffinity");
			return (T)__bnm__method__(context, cpuMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetPropagationThreadAffinity_1(BNM::Types::ulong cpuMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropagationThreadAffinity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cpuMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_CreateAudioGeometry_1(BNM::Types::nuint context, BNM::IL2CPP::Il2CppObject** geometry) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_CreateAudioGeometry");
			return (T)__bnm__method__(context, geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CreateAudioGeometry_1(BNM::IL2CPP::Il2CppObject** geometry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_DestroyAudioGeometry_1(BNM::Types::nuint geometry) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_DestroyAudioGeometry");
			return (T)__bnm__method__(geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T DestroyAudioGeometry_1(BNM::Types::nuint geometry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAudioGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometryUploadMeshArrays_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::IL2CPP::Il2CppObject* verticesBytesOffset, BNM::IL2CPP::Il2CppObject* vertexCount, BNM::IL2CPP::Il2CppObject* vertexStride, BNM::Types::uint vertexType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::IL2CPP::Il2CppObject* indicesByteOffset, BNM::IL2CPP::Il2CppObject* indexCount, BNM::Types::uint indexType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groups, BNM::IL2CPP::Il2CppObject* groupCount) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometryUploadMeshArrays");
			return (T)__bnm__method__(geometry, vertices, verticesBytesOffset, vertexCount, vertexStride, vertexType, indices, indicesByteOffset, indexCount, indexType, groups, groupCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryUploadMeshArrays_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, int vertexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int indexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groups, int groupCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryUploadMeshArrays", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, vertices, vertexCount, indices, indexCount, groups, groupCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometrySetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrix4x4) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometrySetTransform");
			return (T)__bnm__method__(geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometrySetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrix4x4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometrySetTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometryGetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** matrix4x4) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometryGetTransform");
			return (T)__bnm__method__(geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryGetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** matrix4x4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryGetTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometryWriteMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometryWriteMeshFile");
			return (T)__bnm__method__(geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryWriteMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryWriteMeshFile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometryReadMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometryReadMeshFile");
			return (T)__bnm__method__(geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryReadMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryReadMeshFile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioGeometryWriteMeshFileObj_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioGeometryWriteMeshFileObj");
			return (T)__bnm__method__(geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryWriteMeshFileObj_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryWriteMeshFileObj", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_CreateAudioMaterial_1(BNM::Types::nuint context, BNM::IL2CPP::Il2CppObject** material) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_CreateAudioMaterial");
			return (T)__bnm__method__(context, material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CreateAudioMaterial_1(BNM::IL2CPP::Il2CppObject** material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_DestroyAudioMaterial_1(BNM::Types::nuint material) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_DestroyAudioMaterial");
			return (T)__bnm__method__(material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T DestroyAudioMaterial_1(BNM::Types::nuint material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAudioMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioMaterialSetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, float $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, float, float))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioMaterialSetFrequency");
			return (T)__bnm__method__(material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialSetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialSetFrequency", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioMaterialGetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, BNM::IL2CPP::Il2CppObject** $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint, float, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioMaterialGetFrequency");
			return (T)__bnm__method__(material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialGetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialGetFrequency", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrAudio_AudioMaterialReset_1(BNM::Types::nuint material, BNM::Types::uint property) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("::UnityNativeInterface::ovrAudio_AudioMaterialReset");
			return (T)__bnm__method__(material, property);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialReset_1(BNM::Types::nuint material, BNM::Types::uint property) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialReset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property);
		}
		
	};
}
