#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ProcInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProcInfo", BNM::Image("System.dll"));
		}
		
		BNM::Types::nuint process_handle;
		int pid;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* envVariables;
		BNM::Structures::Mono::String* UserName;
		BNM::Structures::Mono::String* Domain;
		BNM::Types::nuint Password;
		bool LoadUserProfile;
		
		
	};
}
