#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetProjectionRaw : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetProjectionRaw", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int eEye, BNM::IL2CPP::Il2CppObject* pfLeft, BNM::IL2CPP::Il2CppObject* pfRight, BNM::IL2CPP::Il2CppObject* pfTop, BNM::IL2CPP::Il2CppObject* pfBottom) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pfLeft, pfRight, pfTop, pfBottom);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eEye, BNM::IL2CPP::Il2CppObject* pfLeft, BNM::IL2CPP::Il2CppObject* pfRight, BNM::IL2CPP::Il2CppObject* pfTop, BNM::IL2CPP::Il2CppObject* pfBottom, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pfLeft, pfRight, pfTop, pfBottom, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* pfLeft, BNM::IL2CPP::Il2CppObject* pfRight, BNM::IL2CPP::Il2CppObject* pfTop, BNM::IL2CPP::Il2CppObject* pfBottom, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfLeft, pfRight, pfTop, pfBottom, result);
		}
		
	};
}
