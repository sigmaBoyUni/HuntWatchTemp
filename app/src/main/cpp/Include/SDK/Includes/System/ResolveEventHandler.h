#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ResolveEventHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ResolveEventHandler", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, args);
		}
		
	};
}
