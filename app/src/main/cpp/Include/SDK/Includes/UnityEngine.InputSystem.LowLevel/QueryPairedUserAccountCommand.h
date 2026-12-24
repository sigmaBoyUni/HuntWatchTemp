#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct QueryPairedUserAccountCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "QueryPairedUserAccountCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kMaxNameLength;
				static int kMaxIdLength;
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				BNM::Types::ulong handle;
				BNM::IL2CPP::Il2CppObject* nameBuffer;
				BNM::IL2CPP::Il2CppObject* idBuffer;
				
				
			};
		}
	}
}
