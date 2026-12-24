#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Action$6 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Action`6", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg1, arg2, arg3, arg4, arg5, arg6);
		}
		
	};
}
