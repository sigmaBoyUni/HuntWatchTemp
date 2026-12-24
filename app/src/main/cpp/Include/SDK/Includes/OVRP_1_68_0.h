#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_68_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_68_0", BNM::Image("Oculus.VR.dll"));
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OVRP_RENDER_MODEL_MAX_PATH_LENGTH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRP_RENDER_MODEL_MAX_PATH_LENGTH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OVRP_RENDER_MODEL_MAX_PATH_LENGTH(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OVRP_RENDER_MODEL_MAX_PATH_LENGTH");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OVRP_RENDER_MODEL_MAX_NAME_LENGTH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRP_RENDER_MODEL_MAX_NAME_LENGTH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OVRP_RENDER_MODEL_MAX_NAME_LENGTH(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OVRP_RENDER_MODEL_MAX_NAME_LENGTH");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_LoadRenderModel(BNM::Types::ulong modelKey, BNM::Types::uint bufferInputCapacity, BNM::IL2CPP::Il2CppObject* bufferCountOutput, BNM::Types::nuint buffer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_LoadRenderModel");
			return (T)__bnm__method__(modelKey, bufferInputCapacity, bufferCountOutput, buffer);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetRenderModelPaths(BNM::Types::uint index, BNM::Types::nuint path) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_GetRenderModelPaths");
			return (T)__bnm__method__(index, path);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetRenderModelProperties(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** properties) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_GetRenderModelProperties");
			return (T)__bnm__method__(path, properties);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetInsightPassthroughKeyboardHandsIntensity(int layerId, BNM::IL2CPP::Il2CppObject* intensity) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_SetInsightPassthroughKeyboardHandsIntensity");
			return (T)__bnm__method__(layerId, intensity);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StartKeyboardTracking(BNM::Types::ulong trackedKeyboardId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_StartKeyboardTracking");
			return (T)__bnm__method__(trackedKeyboardId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StopKeyboardTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_68_0::ovrp_StopKeyboardTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSystemKeyboardDescription(int keyboardQueryFlags, BNM::IL2CPP::Il2CppObject** keyboardDescription) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_GetSystemKeyboardDescription");
			return (T)__bnm__method__(keyboardQueryFlags, keyboardDescription);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetKeyboardState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject** keyboardState) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_68_0::ovrp_GetKeyboardState");
			return (T)__bnm__method__(stepId, frameIndex, keyboardState);
		}
		
	};
}
