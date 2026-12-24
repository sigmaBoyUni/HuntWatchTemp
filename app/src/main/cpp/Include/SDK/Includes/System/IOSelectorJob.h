#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IOSelectorJob : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IOSelectorJob", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.IOOperation */
		template <typename T = int> T operation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("operation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IOOperation */
		void set_operation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("operation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IOAsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IOAsyncCallback */
		void set_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IOAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IOAsyncResult */
		void set_state(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Threading_IThreadPoolWorkItem_MarkAborted(BNM::IL2CPP::Il2CppObject* tae) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.MarkAborted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tae);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkDisposed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkDisposed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
