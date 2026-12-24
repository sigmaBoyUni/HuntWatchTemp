#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CallbackIdentities : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CallbackIdentities", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCallbackIdentity(BNM::MonoType* callbackStruct) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbackIdentity", 1);
			return __bnm__method__(callbackStruct);
		}
		
	};
}
