#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class Comparer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Comparer", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_IComparer_Compare(BNM::IL2CPP::Il2CppObject* ol, BNM::IL2CPP::Il2CppObject* $or) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IComparer.Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ol, $or);
			}
			
		};
	}
}
