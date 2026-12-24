#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_74_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_74_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetSpaceUuid(BNM::IL2CPP::Il2CppObject* space, BNM::IL2CPP::Il2CppObject** uuid) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_GetSpaceUuid");
			return (T)__bnm__method__(space, uuid);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CreateVirtualKeyboard(BNM::IL2CPP::Il2CppObject* createInfo) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_CreateVirtualKeyboard");
			return (T)__bnm__method__(createInfo);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_DestroyVirtualKeyboard() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_74_0::ovrp_DestroyVirtualKeyboard");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SendVirtualKeyboardInput(BNM::IL2CPP::Il2CppObject* inputInfo, BNM::IL2CPP::Il2CppObject* interactorRootPose) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_SendVirtualKeyboardInput");
			return (T)__bnm__method__(inputInfo, interactorRootPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_ChangeVirtualKeyboardTextContext(BNM::Structures::Mono::String* textContext) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_ChangeVirtualKeyboardTextContext");
			return (T)__bnm__method__(textContext);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CreateVirtualKeyboardSpace(BNM::IL2CPP::Il2CppObject* createInfo, BNM::IL2CPP::Il2CppObject** keyboardSpace) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_CreateVirtualKeyboardSpace");
			return (T)__bnm__method__(createInfo, keyboardSpace);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SuggestVirtualKeyboardLocation(BNM::IL2CPP::Il2CppObject* locationInfo) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_SuggestVirtualKeyboardLocation");
			return (T)__bnm__method__(locationInfo);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetVirtualKeyboardScale(BNM::IL2CPP::Il2CppObject** location) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_GetVirtualKeyboardScale");
			return (T)__bnm__method__(location);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetRenderModelProperties2(BNM::Structures::Mono::String* path, int flags, BNM::IL2CPP::Il2CppObject** properties) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_74_0::ovrp_GetRenderModelProperties2");
			return (T)__bnm__method__(path, flags, properties);
		}
		
	};
}
