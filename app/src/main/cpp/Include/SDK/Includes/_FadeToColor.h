#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _FadeToColor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_FadeToColor", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(float fSeconds, float fRed, float fGreen, float fBlue, float fAlpha, bool bBackground) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fSeconds, fRed, fGreen, fBlue, fAlpha, bBackground);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float fSeconds, float fRed, float fGreen, float fBlue, float fAlpha, bool bBackground, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fSeconds, fRed, fGreen, fBlue, fAlpha, bBackground, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
