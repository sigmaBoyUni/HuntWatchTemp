#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class AsyncOperationManager

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "AsyncOperationManager", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateOperation(BNM::IL2CPP::Il2CppObject* userSuppliedState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOperation", 1);
				return __bnm__method__(userSuppliedState);
			}
			/* @brief Orig Type: System.Threading.SynchronizationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_SynchronizationContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SynchronizationContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_SynchronizationContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SynchronizationContext", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
