#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IObserver$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IObserver`1", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnNext(void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNext", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnError(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
