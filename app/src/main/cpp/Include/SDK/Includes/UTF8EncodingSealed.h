#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UTF8EncodingSealed : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UTF8EncodingSealed", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> T get_Preamble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Preamble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
