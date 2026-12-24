#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UnmanagedReadOrWrite : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnmanagedReadOrWrite", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Invoke(BNM::Types::nuint buffer, int length, BNM::Types::nuint data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length, data);
		}
		
	};
}
