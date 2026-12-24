#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IServiceProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IServiceProvider", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService(BNM::MonoType* serviceType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serviceType);
		}
		
	};
}
