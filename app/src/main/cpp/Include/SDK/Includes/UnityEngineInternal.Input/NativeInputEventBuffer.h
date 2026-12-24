#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	namespace Input {
		struct NativeInputEventBuffer
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngineInternal.Input", "NativeInputEventBuffer", BNM::Image("UnityEngine.InputModule.dll"));
			}
			
			void* /*POINTER*/ eventBuffer;
			int eventCount;
			int sizeInBytes;
			int capacityInBytes;
			
			
		};
	}
}
