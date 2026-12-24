#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IObservable$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IObservable`1", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.IDisposable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ observer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](observer);
		}
		
	};
}
