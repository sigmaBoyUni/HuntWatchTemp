#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct __DTString
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "__DTString", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ Value;
		int Index;
		char m_current;
		BNM::IL2CPP::Il2CppObject* m_info;
		bool m_checkDigitToken;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* WhiteSpaceChecks;
		
		
	};
}
