#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnhandledExceptionHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnhandledExceptionHandler", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterUECatcher() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterUECatcher", 0);
			return __bnm__method__();
		}
		
	};
}
