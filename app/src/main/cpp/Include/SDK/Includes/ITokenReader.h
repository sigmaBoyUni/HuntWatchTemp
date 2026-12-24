#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ITokenReader
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ITokenReader", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
