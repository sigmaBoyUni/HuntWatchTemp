#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Reader
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Reader", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_ctx;
		
		
	};
}
