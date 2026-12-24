#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InvocationEntryDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InvocationEntryDelegate", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::Types::nuint arg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
		}
		
	};
}
