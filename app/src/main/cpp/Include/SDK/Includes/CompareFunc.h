#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CompareFunc : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CompareFunc", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Invoke_1(void* left, void* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, right);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke_1(void* left, void* right, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, right, callback, $object);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T EndInvoke_1(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
