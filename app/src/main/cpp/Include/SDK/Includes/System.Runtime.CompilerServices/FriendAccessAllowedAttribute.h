#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class FriendAccessAllowedAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "FriendAccessAllowedAttribute", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
