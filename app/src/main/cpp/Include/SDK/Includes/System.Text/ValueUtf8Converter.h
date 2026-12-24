#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		struct ValueUtf8Converter
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "ValueUtf8Converter", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _arrayToReturnToPool;
			void* /*GENERICTYPE*/ _bytes;
			
			
		};
	}
}
