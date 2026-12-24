#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UserData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UserData", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ platformUserAccountHandle;
		BNM::Structures::Mono::String* platformUserAccountName;
		BNM::Structures::Mono::String* platformUserAccountId;
		int deviceCount;
		int deviceStartIndex;
		BNM::IL2CPP::Il2CppObject* actions;
		void* /*GENERICTYPE*/ controlScheme;
		BNM::IL2CPP::Il2CppObject* controlSchemeMatch;
		int lostDeviceCount;
		int lostDeviceStartIndex;
		int flags;
		
		
	};
}
