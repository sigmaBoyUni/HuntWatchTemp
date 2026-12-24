#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		struct DictionaryEntry
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "DictionaryEntry", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _key;
			BNM::IL2CPP::Il2CppObject* _value;
			
			
		};
	}
}
