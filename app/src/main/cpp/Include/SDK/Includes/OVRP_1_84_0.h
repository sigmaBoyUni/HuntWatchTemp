#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_84_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_84_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_CreatePassthroughColorLut(int channels, BNM::Types::uint resolution, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject** colorLut) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_CreatePassthroughColorLut");
			return (T)__bnm__method__(channels, resolution, data, colorLut);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroyPassthroughColorLut(BNM::Types::ulong colorLut) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_DestroyPassthroughColorLut");
			return (T)__bnm__method__(colorLut);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_UpdatePassthroughColorLut(BNM::Types::ulong colorLut, BNM::IL2CPP::Il2CppObject* data) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_UpdatePassthroughColorLut");
			return (T)__bnm__method__(colorLut, data);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetInsightPassthroughStyle2(int layerId, BNM::IL2CPP::Il2CppObject* style) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_SetInsightPassthroughStyle2");
			return (T)__bnm__method__(layerId, style);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLayerRecommendedResolution(int layerId, BNM::IL2CPP::Il2CppObject** recommendedDimensions) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_GetLayerRecommendedResolution");
			return (T)__bnm__method__(layerId, recommendedDimensions);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetEyeLayerRecommendedResolution(BNM::IL2CPP::Il2CppObject** recommendedDimensions) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_84_0::ovrp_GetEyeLayerRecommendedResolution");
			return (T)__bnm__method__(recommendedDimensions);
		}
		
	};
}
