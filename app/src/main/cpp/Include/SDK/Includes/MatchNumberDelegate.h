#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MatchNumberDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MatchNumberDelegate", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* str, int digitLen, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, digitLen, result);
		}
		
	};
}
