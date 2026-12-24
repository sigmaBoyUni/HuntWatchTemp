#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CompleteOnInvokePromise : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CompleteOnInvokePromise", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IList`1<System.Threading.Tasks.Task> */
		template <typename T = void* /*GENERICTYPE*/> T _tasks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tasks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<System.Threading.Tasks.Task> */
		void set__tasks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tasks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* completingTask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completingTask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_InvokeMayRunArbitraryCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvokeMayRunArbitraryCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
