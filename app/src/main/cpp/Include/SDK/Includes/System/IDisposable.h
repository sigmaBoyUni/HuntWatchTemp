#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IDisposable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IDisposable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
