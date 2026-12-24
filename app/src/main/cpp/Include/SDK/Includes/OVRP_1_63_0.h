#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_63_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_63_0", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set_version(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_InitializeInsightPassthrough() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_63_0::ovrp_InitializeInsightPassthrough");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_ShutdownInsightPassthrough() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_63_0::ovrp_ShutdownInsightPassthrough");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetInsightPassthroughInitialized() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_63_0::ovrp_GetInsightPassthroughInitialized");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetInsightPassthroughStyle(int layerId, BNM::IL2CPP::Il2CppObject* style) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_SetInsightPassthroughStyle");
			return (T)__bnm__method__(layerId, style);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CreateInsightTriangleMesh(int layerId, BNM::Types::nuint vertices, int vertexCount, BNM::Types::nuint triangles, int triangleCount, BNM::IL2CPP::Il2CppObject** meshHandle) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::nuint, int, BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_CreateInsightTriangleMesh");
			return (T)__bnm__method__(layerId, vertices, vertexCount, triangles, triangleCount, meshHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroyInsightTriangleMesh(BNM::Types::ulong meshHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_DestroyInsightTriangleMesh");
			return (T)__bnm__method__(meshHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_AddInsightPassthroughSurfaceGeometry(int layerId, BNM::Types::ulong meshHandle, BNM::IL2CPP::Il2CppObject* T_world_model, BNM::IL2CPP::Il2CppObject** geometryInstanceHandle) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_AddInsightPassthroughSurfaceGeometry");
			return (T)__bnm__method__(layerId, meshHandle, T_world_model, geometryInstanceHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroyInsightPassthroughGeometryInstance(BNM::Types::ulong geometryInstanceHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_DestroyInsightPassthroughGeometryInstance");
			return (T)__bnm__method__(geometryInstanceHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_UpdateInsightPassthroughGeometryTransform(BNM::Types::ulong geometryInstanceHandle, BNM::IL2CPP::Il2CppObject* T_world_model) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_63_0::ovrp_UpdateInsightPassthroughGeometryTransform");
			return (T)__bnm__method__(geometryInstanceHandle, T_world_model);
		}
		
	};
}
