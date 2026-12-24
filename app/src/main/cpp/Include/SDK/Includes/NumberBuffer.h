#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct NumberBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "NumberBuffer", BNM::Image("Unity.Burst.dll"));
		}
		
		void* /*POINTER*/ _buffer;
		int Kind;
		int DigitsCount;
		int Scale;
		bool IsNegative;
		
		
	};
}
