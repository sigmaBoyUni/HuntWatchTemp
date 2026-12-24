#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DecCalc
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DecCalc", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::uint uflags;
		BNM::Types::uint uhi;
		BNM::Types::uint ulo;
		BNM::Types::uint umid;
		BNM::Types::ulong ulomidLE;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_powers10;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_ulongPowers10;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_doublePowers10;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* PowerOvflValues;
		
		
	};
}
