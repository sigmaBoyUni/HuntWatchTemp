#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	namespace Input {
		struct NativeInputEvent
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngineInternal.Input", "NativeInputEvent", BNM::Image("UnityEngine.InputModule.dll"));
			}
			
			static int structSize;
			int type;
			BNM::Types::ushort sizeInBytes;
			BNM::Types::ushort deviceId;
			double time;
			int eventId;
			
			
		};
	}
}
