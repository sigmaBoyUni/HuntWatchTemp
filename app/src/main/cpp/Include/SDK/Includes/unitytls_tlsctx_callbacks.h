#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct unitytls_tlsctx_callbacks
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_callbacks", BNM::Image("System.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* read;
		BNM::IL2CPP::Il2CppObject* write;
		void* /*POINTER*/ data;
		
		
	};
}
