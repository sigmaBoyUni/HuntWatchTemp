#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct MonoAssemblyName
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "MonoAssemblyName", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint name;
		BNM::Types::nuint culture;
		BNM::Types::nuint hash_value;
		BNM::Types::nuint public_key;
		BNM::IL2CPP::Il2CppObject* public_key_token;
		BNM::Types::uint hash_alg;
		BNM::Types::uint hash_len;
		BNM::Types::uint flags;
		BNM::Types::ushort major;
		BNM::Types::ushort minor;
		BNM::Types::ushort build;
		BNM::Types::ushort revision;
		BNM::Types::ushort arch;
		
		
	};
}
