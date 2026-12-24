#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IConsoleDriver
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IConsoleDriver", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadKey(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intercept);
		}
		
	};
}
