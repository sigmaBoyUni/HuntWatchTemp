#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _Sync : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_Sync", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(bool bForce, int peError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bForce, peError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(bool bForce, int peError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bForce, peError, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(int peError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peError, result);
		}
		
	};
}
