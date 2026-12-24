#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetDXGIOutputInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetDXGIOutputInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* pnAdapterIndex, BNM::IL2CPP::Il2CppObject* pnAdapterOutputIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnAdapterIndex, pnAdapterOutputIndex);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pnAdapterIndex, BNM::IL2CPP::Il2CppObject* pnAdapterOutputIndex, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnAdapterIndex, pnAdapterOutputIndex, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* pnAdapterIndex, BNM::IL2CPP::Il2CppObject* pnAdapterOutputIndex, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnAdapterIndex, pnAdapterOutputIndex, result);
		}
		
	};
}
