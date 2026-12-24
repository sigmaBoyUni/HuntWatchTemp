#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_83_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_83_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetControllerState6(BNM::Types::uint controllerMask, BNM::IL2CPP::Il2CppObject* controllerState) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_83_0::ovrp_GetControllerState6");
			return (T)__bnm__method__(controllerMask, controllerState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetVirtualKeyboardModelAnimationStates(BNM::IL2CPP::Il2CppObject* animationStates) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_83_0::ovrp_GetVirtualKeyboardModelAnimationStates");
			return (T)__bnm__method__(animationStates);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetVirtualKeyboardDirtyTextures(BNM::IL2CPP::Il2CppObject* textureIds) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_83_0::ovrp_GetVirtualKeyboardDirtyTextures");
			return (T)__bnm__method__(textureIds);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetVirtualKeyboardTextureData(BNM::Types::ulong textureId, BNM::IL2CPP::Il2CppObject* textureData) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_83_0::ovrp_GetVirtualKeyboardTextureData");
			return (T)__bnm__method__(textureId, textureData);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetVirtualKeyboardModelVisibility(BNM::IL2CPP::Il2CppObject* visibility) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_83_0::ovrp_SetVirtualKeyboardModelVisibility");
			return (T)__bnm__method__(visibility);
		}
		
	};
}
