#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WebProxyWrapper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WebProxyWrapper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Net.WebProxy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebProxy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebProxy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
