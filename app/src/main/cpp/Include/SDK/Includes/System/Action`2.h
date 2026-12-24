#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Action$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Action`2", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* arg1, void* arg2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg1, arg2);
		}
		
	};
}
