#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DnsPermissionAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DnsPermissionAttribute", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePermission() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePermission", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
