#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_65_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_65_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_KtxLoadFromMemory(BNM::IL2CPP::Il2CppObject* data, BNM::Types::uint length, BNM::IL2CPP::Il2CppObject* texture) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxLoadFromMemory");
			return (T)__bnm__method__(data, length, texture);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxTextureWidth(BNM::Types::nuint texture, BNM::IL2CPP::Il2CppObject* width) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxTextureWidth");
			return (T)__bnm__method__(texture, width);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxTextureHeight(BNM::Types::nuint texture, BNM::IL2CPP::Il2CppObject* height) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxTextureHeight");
			return (T)__bnm__method__(texture, height);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxTranscode(BNM::Types::nuint texture, BNM::Types::uint format) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxTranscode");
			return (T)__bnm__method__(texture, format);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxGetTextureData(BNM::Types::nuint texture, BNM::Types::nuint data, BNM::Types::uint bufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxGetTextureData");
			return (T)__bnm__method__(texture, data, bufferSize);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxTextureSize(BNM::Types::nuint texture, BNM::IL2CPP::Il2CppObject* size) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxTextureSize");
			return (T)__bnm__method__(texture, size);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_KtxDestroy(BNM::Types::nuint texture) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_KtxDestroy");
			return (T)__bnm__method__(texture);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroySpace(BNM::IL2CPP::Il2CppObject* space) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_65_0::ovrp_DestroySpace");
			return (T)__bnm__method__(space);
		}
		
	};
}
