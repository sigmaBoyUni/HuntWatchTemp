#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Context : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Context", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChannelBinding(int kind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChannelBinding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kind);
		}
		
	};
}
