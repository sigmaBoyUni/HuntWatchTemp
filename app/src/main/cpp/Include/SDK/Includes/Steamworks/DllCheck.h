#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class DllCheck : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "DllCheck", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Test() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Test", 0);
			return __bnm__method__();
		}
		
	};
}
