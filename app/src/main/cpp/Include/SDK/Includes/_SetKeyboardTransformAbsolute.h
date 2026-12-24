#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _SetKeyboardTransformAbsolute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_SetKeyboardTransformAbsolute", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int eTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToKeyboardTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackingOrigin, pmatTrackingOriginToKeyboardTransform);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToKeyboardTransform, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackingOrigin, pmatTrackingOriginToKeyboardTransform, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToKeyboardTransform, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatTrackingOriginToKeyboardTransform, result);
		}
		
	};
}
