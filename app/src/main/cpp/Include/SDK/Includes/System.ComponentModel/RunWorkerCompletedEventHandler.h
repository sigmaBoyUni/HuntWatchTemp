#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class RunWorkerCompletedEventHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "RunWorkerCompletedEventHandler", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e, callback, $object);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
