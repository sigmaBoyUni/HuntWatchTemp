#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetWindowBounds : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetWindowBounds", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* pnX, BNM::IL2CPP::Il2CppObject* pnY, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnX, pnY, pnWidth, pnHeight);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pnX, BNM::IL2CPP::Il2CppObject* pnY, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnX, pnY, pnWidth, pnHeight, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* pnX, BNM::IL2CPP::Il2CppObject* pnY, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnX, pnY, pnWidth, pnHeight, result);
		}
		
	};
}
