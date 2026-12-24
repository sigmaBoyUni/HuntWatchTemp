#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PropagationInterface
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PropagationInterface", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetPropagationQuality_1(float quality) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropagationQuality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](quality);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetPropagationThreadAffinity_1(BNM::Types::ulong cpuMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropagationThreadAffinity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cpuMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CreateAudioGeometry_1(BNM::IL2CPP::Il2CppObject** geometry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T DestroyAudioGeometry_1(BNM::Types::nuint geometry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAudioGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryUploadMeshArrays_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, int vertexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, int indexCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groups, int groupCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryUploadMeshArrays", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, vertices, vertexCount, indices, indexCount, groups, groupCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometrySetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrix4x4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometrySetTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryGetTransform_1(BNM::Types::nuint geometry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** matrix4x4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryGetTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, matrix4x4);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryWriteMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryWriteMeshFile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryReadMeshFile_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryReadMeshFile", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioGeometryWriteMeshFileObj_1(BNM::Types::nuint geometry, BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioGeometryWriteMeshFileObj", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometry, filePath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialGetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, BNM::IL2CPP::Il2CppObject** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialGetFrequency", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CreateAudioMaterial_1(BNM::IL2CPP::Il2CppObject** material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T DestroyAudioMaterial_1(BNM::Types::nuint material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAudioMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialSetFrequency_1(BNM::Types::nuint material, BNM::Types::uint property, float frequency, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialSetFrequency", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property, frequency, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T AudioMaterialReset_1(BNM::Types::nuint material, BNM::Types::uint property) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioMaterialReset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, property);
		}
		
	};
}
