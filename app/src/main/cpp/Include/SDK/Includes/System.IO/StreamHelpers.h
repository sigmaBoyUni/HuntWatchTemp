#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class StreamHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "StreamHelpers", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateCopyToArgs(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* destination, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCopyToArgs", 3);
				return __bnm__method__(source, destination, bufferSize);
			}
			
		};
	}
}
