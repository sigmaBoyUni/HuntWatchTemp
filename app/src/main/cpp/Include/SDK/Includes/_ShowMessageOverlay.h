#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _ShowMessageOverlay : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_ShowMessageOverlay", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.VRMessageOverlayResponse */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchText, BNM::Structures::Mono::String* pchCaption, BNM::Structures::Mono::String* pchButton0Text, BNM::Structures::Mono::String* pchButton1Text, BNM::Structures::Mono::String* pchButton2Text, BNM::Structures::Mono::String* pchButton3Text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchText, pchCaption, pchButton0Text, pchButton1Text, pchButton2Text, pchButton3Text);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchText, BNM::Structures::Mono::String* pchCaption, BNM::Structures::Mono::String* pchButton0Text, BNM::Structures::Mono::String* pchButton1Text, BNM::Structures::Mono::String* pchButton2Text, BNM::Structures::Mono::String* pchButton3Text, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchText, pchCaption, pchButton0Text, pchButton1Text, pchButton2Text, pchButton3Text, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.VRMessageOverlayResponse */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
