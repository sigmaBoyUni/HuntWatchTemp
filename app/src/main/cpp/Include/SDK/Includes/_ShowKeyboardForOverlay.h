#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _ShowKeyboardForOverlay : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_ShowKeyboardForOverlay", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, int eInputMode, int eLineInputMode, BNM::Structures::Mono::String* pchDescription, BNM::Types::uint unCharMax, BNM::Structures::Mono::String* pchExistingText, bool bUseMinimalMode, BNM::Types::ulong uUserValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText, bUseMinimalMode, uUserValue);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, int eInputMode, int eLineInputMode, BNM::Structures::Mono::String* pchDescription, BNM::Types::uint unCharMax, BNM::Structures::Mono::String* pchExistingText, bool bUseMinimalMode, BNM::Types::ulong uUserValue, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 10);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText, bUseMinimalMode, uUserValue, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
