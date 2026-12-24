#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ISynchronizeInvoke
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ISynchronizeInvoke", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InvokeRequired() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvokeRequired", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method, args);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](method, args);
			}
			
		};
	}
}
