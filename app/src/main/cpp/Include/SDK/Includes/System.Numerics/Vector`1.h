#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		struct Vector$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "Vector`1", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* register_;
			static int s_count;
			static void* /*GENERICTYPE*/ s_zero;
			static void* /*GENERICTYPE*/ s_one;
			static void* /*GENERICTYPE*/ s_allOnes;
			
			
		};
	}
}
