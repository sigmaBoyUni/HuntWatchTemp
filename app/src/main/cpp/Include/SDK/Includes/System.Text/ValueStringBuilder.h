#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		struct ValueStringBuilder
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "ValueStringBuilder", BNM::Image("System.Numerics.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _arrayToReturnToPool;
			void* /*GENERICTYPE*/ _chars;
			int _pos;
			
			
		};
	}
}
